# UE5 第三人称动作战斗系统 (Third-Person Action Combat System)

<div align="center">

**一个功能完整的 Unreal Engine 5 战斗系统框架演示**

[![Engine](https://img.shields.io/badge/UE-5.5-blue.svg)](https://www.unrealengine.com/)
[![Language](https://img.shields.io/badge/Language-C%2B%2B%2FBlueprint-green.svg)](https://cplusplus.com/)
[![License: MITNC-1.0](https://img.shields.io/badge/License-MITNC--1.0-red.svg)](LICENSE)

</div>

---

## 📋 项目简介

这是一个基于 **Unreal Engine 5** 开发的第三人称动作游戏完整框架，采用 **C++ 与蓝图混合开发** 的方式，展示了如何构建一个专业级别的战斗系统。

项目实现了：
- ✨ **流畅的角色动作系统** - 移动、跳跃、冲刺、连招
- ⚔️ **完整的战斗机制** - 三段连招、武器系统、伤害体系
- 🤖 **智能敌人AI** - 自动攻击、复用战斗逻辑
- 🎮 **组件化架构** - 高度解耦、易于扩展、生产级代码质量

---

## 🎯 核心特性

### 🎮 玩家系统
- ✅ **灵活的移动系统** - WASD移动、跳跃、冲刺、360°视角控制
- ✅ **高级摄像机** - 第三人称跟随、鼠标控制、滚轮缩放
- ✅ **流畅的连招系统** - 三段连击、连击窗口检测、动画蒙太奇驱动
- ✅ **多层级打断体系** - 主动输入打断、被动掉落打断、伤害打断
- ✅ **可复用血量系统** - 组件化设计、实时UI同步、任意对象通用
- ✅ **独立武器系统** - 可挂载的武器Actor、动画通知控制、灵活的碰撞管理

### 🤖 敌人系统
- ✅ 完全复用玩家的武器和连招逻辑（代码重用率100%）
- ✅ 自动攻击与冷却时间管理
- ✅ 统一的伤害接收接口
- ✅ 死亡逻辑与碰撞自动处理

### 🔧 核心机制
- ✅ **UE原生TakeDamage系统** - 专业的伤害传递体系
- ✅ **碰撞检测** - 重叠事件、物理查询、准确的命中判定
- ✅ **状态管理** - 清晰的战斗状态机、避免逻辑冲突
- ✅ **解耦设计** - 武器、血量、战斗逻辑完全分离，便于维护

---

## 🛠️ 技术栈

| 类别 | 技术 |
|------|------|
| **引擎** | Unreal Engine 5.5 |
| **编程语言** | C++ 17 / Blueprints |
| **输入系统** | Enhanced Input System |
| **动画系统** | Animation Montage + State Machine |
| **碰撞检测** | Overlap Events + Collision Channels |
| **架构模式** | Component-Based Architecture |

---

## 🚀 快速开始

### 系统要求
- **UE 5.5** 或更高版本
- **Windows 10+** / **macOS 12+**（取决于UE支持平台）
- 至少 **20GB** 磁盘空间（用于引擎和编译产物）

### 安装步骤

1. **克隆仓库**
   ```bash
   git clone https://github.com/aili-hue/Unreal-Engine-5_BasicBattle-game-demo.git
   cd Unreal-Engine-5_BasicBattle-game-demo
   ```

2. **打开项目**
   - 双击 `ceshi_c.uproject` 文件
   - UE将自动编译生成必要的二进制文件（首次加载可能需要2-5分钟）

3. **运行游戏**
   - 点击编辑器中的 **Play** 按钮即可进入游戏

---

## 🎮 游戏操作

| 按键 | 功能 |
|------|------|
| **WASD** | 移动角色 |
| **鼠标移动** | 控制视角 |
| **鼠标滚轮** | 缩放摄像机 |
| **左键单击** | 发起攻击（可连续按击发动连招） |
| **空格** | 跳跃 |
| **Shift** | 冲刺 |

### 连招系统说明
- 按下左键触发第1段攻击
- 在动画播放中的"连击窗口"内再次按左键触发第2段
- 在第2段的"连击窗口"内按左键触发第3段
- 时间窗口过期会重置为第1段

---

## 📁 项目结构

```
Unreal-Engine-5_BasicBattle-game-demo/
├── Source/
│   └── ceshi_c/               # 源代码目录
│       ├── Characters/        # 角色类（玩家、敌人）
│       ├── Combat/            # 战斗系统（伤害、连招）
│       ├── Weapons/           # 武器系统
│       ├── UI/                # UI界面
│       └── GameFramework/     # 游戏框架
├── Content/                   # 蓝图、资源、动画
├── ceshi_c.uproject           # 项目配置文件
└── README.md                  # 本文件
```

---

## 💡 设计亮点

### 1. **高度解耦的组件化架构**
- 血量系统独立为组件，任何Actor都可挂载
- 武器系统与角色完全分离，支持换装
- 战斗逻辑通过接口统一，敌人直接复用玩家逻辑

### 2. **专业级代码质量**
- 遵循Unreal Engine官方编码规范
- 完整的调试日志和错误处理
- 清晰的代码注释和文档

### 3. **可扩展性**
- 轻松添加新的攻击动作
- 支持多种武器类型
- 敌人AI可根据需求定制行为

### 4. **高效能表现**
- 优化的碰撞检测逻辑
- 避免不必要的物理计算
- 事件驱动的游戏循环

---

## 📚 学习价值

本项目适合以下人群学习：

- 🎓 **UE5初学者** - 学习完整的游戏框架搭建
- 👨‍💼 **游戏开发者** - 参考专业的战斗系统设计
- 🔧 **程序员** - 学习C++游戏编程和蓝图混合开发
- 🎮 **独立游戏制作者** - 快速搭建自己的动作游戏原型

---

## 🔜 未来计划

- [ ] 远程攻击系统（弓箭、魔法）
- [ ] 完整的AI行为树
- [ ] 技能系统与冷却机制
- [ ] 装备系统与属性面板
- [ ] 网络多人同步（Replication）
- [ ] 更丰富的动画集合

---

## 📝 许可证

本项目采用 MIT + NO CLAUDE License（MITNC-1.0，禁止 Anthropic 及 Claude 使用）- 详见 [LICENSE](LICENSE) 文件

---

## 🤝 贡献

欢迎提交Issue和Pull Request来改进项目！

---

## 📧 联系方式

- **GitHub**: [@aili-hue](https://github.com/aili-hue)
- **项目主页**: [项目链接](https://github.com/aili-hue/Unreal-Engine-5_BasicBattle-game-demo)

---

<div align="center">

**如果对您有帮助，请给个⭐Star支持一下！** 

Made with ❤️ using Unreal Engine 5

</div>
