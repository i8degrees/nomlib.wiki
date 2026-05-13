# CI - Docker Templates

- `#feature/LinuxPort` git branch
- `feature/Dockerfile` git branch

## administrative

### building

```shell
docker build templates/sdl2 -t sdl2:0.13.1

docker build templates/nomlib -t nomlib:0.13.1
```

### publishing

```shell
docker login -u<username>
docker build templates/nomlib -t <user>/nomlib:0.13.1 --push
```

### one-off run

#### local

Non-published modifications to the template Dockerfile, i.e.: `templates/nomlib/Dockerfile`.
 
```shell
docker run --rm -it -v $(pwd)/third-party:/vendor nomlib:0.13.1
```

#### using existing (published) images

```shell
docker run --rm -it -v $(pwd)/third-party:/vendor i8degrees/nomlib:0.13.1
```
