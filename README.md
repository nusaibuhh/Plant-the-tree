# 🌱 Plant the Tree

**Plant the Tree** is a small pixel-art maze survival game that combines browser-based gameplay with physical Arduino controls. The objective is to navigate through a maze, find a sapling, plant it, and protect it from waves of enemies until it grows into a fully developed tree.

The game can be played using a keyboard or an Arduino-based controller with two IR sensors and a push button.

## 🎮 Game Overview

The game has two main objectives:

1. **Plant the sapling:** Navigate through the maze to reach the sapling located at the far end. Stand close to it and remain there until the planting process is complete.
2. **Protect the tree:** Once planted, enemies begin targeting the tree. Defend it by shooting enemies while keeping yourself alive until the tree finishes growing.

You win when the tree is fully grown. You lose if either your health reaches zero or the tree is destroyed.

## 🕹️ Controls

### Keyboard Controls

| Key | Action |
|---|---|
| ↑ / W | Move up |
| ↓ / S | Move down |
| ← / A | Move left |
| → / D | Move right |
| Space | Shoot |
| R | Restart the game |

### Arduino Controls

The game also supports physical controls through an Arduino connected to two IR sensors and a push button.

| Component | Function |
|---|---|
| IR Sensor 1 | Left / Right movement |
| IR Sensor 2 | Up / Down movement |
| Push Button | Shoot |
| Built-in LED (Pin 13) | Lights up when the button is pressed |

The Arduino continuously sends sensor readings to the browser through serial communication at 9600 baud.

The data is transmitted in the following format:

`IR1,IR2,BUTTON`

For example:

`0,1,1`

This represents:
- IR1 = 0: Move left.
- IR2 = 1: Move down.
- BUTTON = 1: Shoot.

The browser reads these values and translates them into in-game movements and actions.

## ⚙️ Game Mechanics

### 1. Player Movement
- Navigate through a maze consisting of walls and open pathways.
- The player cannot move through walls.
- Diagonal movement is restricted to one axis at a time.
- The player starts with 5 health points.

### 2. Planting the Sapling
- The sapling is located near the end of the maze.
- Stand within a short distance of the sapling to begin planting.
- Stay close for approximately 7 seconds to complete the planting process.
- Moving away interrupts the planting progress, which gradually decreases.

### 3. Enemy Spawning and Behaviour
- Enemies spawn at random open locations throughout the maze.
- They avoid spawning too close to the player or the tree.
- A maximum of 14 enemies can exist simultaneously.
- Enemies use a distance-based pathfinding system to navigate through the maze.
- Before planting, enemies primarily target the player.
- After planting, enemies can target the tree, particularly when they are close to it.

### 4. Shooting and Scoring
- Press Space or the Arduino push button to shoot.
- Projectiles travel in the direction the player is facing.
- Shooting has a short cooldown of 0.22 seconds.
- Successfully defeating an enemy increases the score by one.
- Projectiles disappear when they hit a wall or an enemy.

### 5. Tree Growth and Protection
Once planting is complete, the tree gradually grows over approximately 30 seconds.

During this phase:
- Enemies attempt to reach and damage the tree.
- Each enemy touching the tree gradually reduces its health.
- The tree starts with 10 health points.
- The player must eliminate enemies before they destroy the tree.

### 6. Winning and Losing

**Victory:** The tree reaches its fully grown state.

**Defeat:**
- The player's health reaches zero, or
- The tree's health reaches zero.

At the end of the game, the screen displays the outcome and the number of enemies defeated. Press `R` to restart.

## 🔌 Hardware Requirements

- Arduino board
- 2 IR sensors
- 1 push button
- Jumper wires
- USB cable for connecting the Arduino to the computer

### Arduino Pin Configuration

| Component | Arduino Pin |
|---|---|
| IR Sensor 1 (Left / Right) | Digital Pin 7 |
| IR Sensor 2 (Up / Down) | Digital Pin 6 |
| Push Button | Digital Pin 2 |
| Built-in LED | Digital Pin 13 |

The sensor outputs are read using `digitalRead()`. The push button sends a digital HIGH signal when pressed.

**Note:** The exact power, ground, and signal wiring depends on the sensor modules and button circuit being used.

## 🚀 How to Run the Game

### Step 1: Clone the Repository

```bash
git clone <repository-url>
cd <repository-folder>
```

### Step 2: Open the Game

Open `plant-the-tree-arduino.html` in a supported desktop browser.

For Arduino connectivity, run the HTML file through a local development server if necessary. The Web Serial API requires a secure context.

Recommended browsers:
- Google Chrome
- Microsoft Edge

### Step 3: Set Up the Arduino

1. Open `sketch_dec10a.ino` using the Arduino IDE.
2. Connect your Arduino board.
3. Select the appropriate board and COM port.
4. Upload the sketch.
5. Make sure the IR sensors and push button are connected to their assigned pins.

### Step 4: Connect Arduino to the Game

1. Open the game in Chrome or Edge.
2. Click **Connect Arduino**.
3. Select the Arduino's serial port from the browser prompt.
4. Once connected, the game will begin receiving sensor readings.
5. Use the physical controls to move and shoot.

**Important:** Close the Arduino IDE Serial Monitor before connecting through the browser, as both applications cannot normally use the same serial port simultaneously.

### Step 5: Play!

Navigate through the maze, plant the sapling, and protect it until it becomes a fully grown tree!

## 🛠️ Technologies Used

| Technology | Purpose |
|---|---|
| HTML5 | Game structure |
| CSS3 | Interface styling and pixel-art presentation |
| JavaScript | Game logic, rendering, movement, collision detection, and enemy AI |
| HTML5 Canvas | Real-time 2D game rendering |
| Arduino (C/C++) | Physical controller input |
| Web Serial API | Communication between Arduino and browser |

## 📁 Project Structure

```text
Plant-the-Tree/
│
├── plant-the-tree-arduino.html
│   └── Browser-based game and game logic
│
└── sketch_dec10a.ino
    └── Arduino sensor input and serial communication
```

## 🌳 Project Concept

Plant the Tree combines maze navigation, survival mechanics, and physical computing into a small interactive game.

Instead of simply reaching the end of a level, players must complete an objective and protect the result of their progress. The Arduino integration adds a physical interaction layer, allowing players to control the game through real-world sensors rather than relying exclusively on keyboard input.

**Explore the maze. Plant the sapling. Protect what you grow.** 🌱
