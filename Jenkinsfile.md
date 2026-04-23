---
---

# Jenkinsfile

*WIP* Jenkinsfile examples

## usage

### ntfy

```shell
post {
    always {
        sh "curl -d 'Build ${currentBuild.fullDisplayName} - ${currentBuild.result}' https://notifications.479831.xyz/jenkins"
    }
}
```
