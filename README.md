# VispecCAD-ThirdParty

VispecCAD 项目的第三方依赖库（预编译，x64，VS2022/vc143）。

## 包含

- **OCCT 7.9.3** — OpenCASCADE CAD 几何内核
- **VTK 9.4.1** — 3D 可视化/渲染
- **3rdparty-vc14-64** — OCC 运行时依赖（FreeType、TBB 等）

## 使用

克隆到本地后，在 VispecCAD 项目中设置环境变量指向对应路径：

```
set OCC_DIR=<path>\OCCT\7_9_3
set VTK_DIR=<path>\VTK\9_4_1
```

或直接修改 `ThirdParty.props` 中的路径。
