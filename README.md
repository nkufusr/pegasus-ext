# Pegasus 前端二开项目

- 上游: external/pegasus-frontend
- 工作区: apps/*, packages/*, external/*
- 子模块初始化: pnpm run upstream:init
- 更新上游: pnpm run upstream:update

## 自定义主题开发

- 本地主题目录: ~/.config/pegasus-frontend/themes/pegasus-ext-custom
- 切换主题: 写入 ~/.config/pegasus-frontend/settings.txt 中的 `general.theme: themes/pegasus-ext-custom`
- 同步工作区到本地主题: pnpm --filter custom-dev-scripts run link-theme
