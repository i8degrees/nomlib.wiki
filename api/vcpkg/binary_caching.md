# vcpkg - binary cache

*...*

## usage

### setup

vcpkg supports binary caching, which allows you to reuse prebuilt binaries across builds and environments. This significantly reduces build times, especially in CI/CD pipelines.

**Enable Binary Caching:** To enable binary caching, set the `VCPKG_BINARY_SOURCES` environment variable or use the `--binarysource` option when running vcpkg:

```shell
export VCPKG_BINARY_SOURCES="clear;files,/path/to/cache,readwrite"
```

**Use Binary Caching in CI/CD:** In a CI/CD pipeline, configure vcpkg to use a shared binary cache to avoid rebuilding dependencies:

```shell
./vcpkg install openal-soft --binarysource=files,/path/to/cache,readwrite
```

## Configuring Binary Caching

Binary caching is enabled by default in `vcpkg`, with the cache stored in a local directory. The default cache location depends on the operating system:

```shell
# windows
%VCPKG_DEFAULT_BINARY_CACHE%
%LOCALAPPDATA%\vcpkg\archives
%APPDATA%\vcpkg\archives
```

```shell
# Linux, macOS
$VCPKG_DEFAULT_BINARY_CACHE
$XDG_CACHE_HOME/vcpkg/archives
$HOME/.cache/vcpkg/archives
```

To configure a custom binary cache location, you can set the `VCPKG_DEFAULT_BINARY_CACHE` environment variable to the desired path. Alternatively, you can specify the cache location in the vcpkg configuration file.

### Using Remote Binary Caches

In addition to local caches, vcpkg supports remote binary caches, which are particularly useful in CI environments. Remote caches allow binary packages to be shared across multiple build agents or developers, ensuring that builds are consistent and fast.

`vcpkg` supports several types of remote binary caches, including:

**NuGet Feeds:** Binary packages can be stored in a NuGet feed, such as GitHub Packages or Azure DevOps Artifacts.

**Cloud Storage:** Binary packages can be stored in cloud storage services like Azure Blob Storage or Google Cloud Storage.

**Custom Caches:** You can configure custom caches using any service that supports file storage, such as a network file share.
To set up a remote binary cache, you need to configure the cache location in the vcpkg configuration file. For example, to use a NuGet feed as a binary cache, you would add the following configuration:

```json
{
  "binarycaching": {
    "nuget": {
      "read": true,
      "write": true,
      "source": "https://your-nuget-feed-url"
    }
  }
}
```

This configuration allows `vcpkg` to both read from and write to the specified `NuGet` feed.

### Binary Caching in CI Pipelines

Binary caching is particularly effective in CI pipelines, where builds are often performed on clean environments. By using a remote binary cache, you can ensure that binary packages are persisted between builds, reducing the need to rebuild dependencies from scratch.

For example, in a GitHub Actions workflow, you can configure `vcpkg` to use the **GitHub Packages NuGet** feed as a binary cache:

```yaml
steps:
  - name: Set up vcpkg
    run: |
      git clone https://github.com/microsoft/vcpkg.git
      ./vcpkg/bootstrap-vcpkg.sh
      echo "VCPKG_DEFAULT_BINARY_CACHE=nuget,readwrite,https://nuget.pkg.github.com/your-org/index.json" >> $GITHUB_ENV
  - name: Install dependencies
    run: ./vcpkg/vcpkg install your-dependency
```

In this example, the `VCPKG_DEFAULT_BINARY_CACHE` environment variable is set to use the GitHub Packages NuGet feed as a binary cache with read and write permissions.

## Reference

[0]: https://app.studyraid.com/en/read/11777/373532/using-binary-caching-for-faster-builds

[100]: https://learn.microsoft.com/en-us/vcpkg/users/config-environment
[101]: https://learn.microsoft.com/en-us/vcpkg/examples/asset-caching-source-nuget
[102]: https://learn.microsoft.com/en-us/vcpkg/consume/asset-caching?pivots=shell-bash
[103]: https://learn.microsoft.com/en-us/vcpkg/reference/binarycaching#nuget-credentials
[104]: https://learn.microsoft.com/en-us/vcpkg/examples/asset-caching-source-nuget
[105]: https://learn.microsoft.com/en-us/vcpkg/reference/binarycaching#nuget

[150]: https://github.com/loic-sharma/BaGet
[151]: https://github.com/bitmeal/vcpkg-index
[152]: https://github.com/microsoft/vcpkg-ce

[160]: https://docs.github.com/en/packages/working-with-a-github-packages-registry/working-with-the-nuget-registry
