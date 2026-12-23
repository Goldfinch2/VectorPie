# VectorPie User Manual

![VectorPie Logo](vector_pie_logo.png)

## Overview

VectorPie is a Raspberry Pi image for the BeamForge and USB-DVG vector generator boards. It boots straight into a game menu driven entirely from the arcade controls.

- **Headless** — VectorPie starts at power-on, straight into the game menu: no monitor, keyboard or desktop needed on the Pi.
- **Marquee display** — VectorPie turns an HDMI screen into a live marquee for the game you're on.
- **BeamForge and USB-DVG** — VectorPie drives a real vector monitor. With BeamForge, games draw about 20 million points a second for a richer, steadier picture.
- **Board setup from the menu** — VectorPie updates and configures the BeamForge or USB-DVG from the settings menu. No need to push buttons on a board.
- **High scores** — VectorPie shows each game's high scores in the menu.
- **App store** — VectorPie can install new games and screensaver apps, online from the VectorPie app store or from a USB drive.
- **LED lighting** — VectorPie can light each game's controls in its own colors, walk you through them with a voice guide, and play light shows to the beat of the music.
- **Background music** — VectorPie can play a theme or your own playlist while you browse, with DJ breaks between tracks.
- **Beat maps** — VectorPie can find the beats of your music, so the light shows and screensaver apps move on the rhythm.
- **Screensavers** — VectorPie protects the tube with its own screensaver, or with screensaver apps that dance to the music.
- **Wi-Fi** — VectorPie connects to Wi-Fi from the menu, with the cabinet controls.
- **Remote access** — VectorPie lets you reach the Pi from a PC, with SSH and a Windows network share.
- **Updates from the menu** — VectorPie updates itself over the internet, and goes back to the previous version if the new one fails to boot.

Runs on the **Raspberry Pi 4** and **Raspberry Pi 5**.

---

## Supported Hardware

VectorPie runs on a Raspberry Pi 4 or 5 and drives a vector monitor through a BeamForge or USB-DVG board.

- Raspberry Pi 4 or 5, 1 GB or more. Raspberry Pi 5 recommended.
- **An SSD, strongly recommended:** on a Pi 5, an M.2 NVMe SSD on an M.2 NVMe HAT. It is much more reliable and faster than an SD card. Not every NVMe SSD works with the Pi 5: choose a known-good one.
- Or a 32 GB SD card or larger.

Installation guides:

- [BeamForge assembly and installation](docs/beamforge-installation.md)
- [Space Duel / Gravitar / Black Widow adapter](docs/space-duel-adapter-installation.md)
- [Asteroids / Asteroids Deluxe adapter](docs/asteroids-adapter-installation.md)

---

## Download & Installation

VectorPie is installed by writing its image to an SSD (recommended) or an SD card. After that, VectorPie and the board's firmware update from the settings menu.

### VectorPie Image

1. Download the image (about 2 GB): ([VectorPie Image](https://drive.google.com/file/d/1AfVlc6leUIYvWUxIviP1wJW8u_HD8Gnr/view?usp=sharing))
2. Write it to the SSD or SD card with **balenaEtcher** ([download](https://etcher.balena.io/)): **Flash from file** → the `.img.gz` → **Select target** → **Flash!**
3. Install the SSD or SD card and power on. VectorPie boots into the game menu.

### Firmware

Both boards are updated from **Settings → DVG → UPDATE...** (see [Firmware updates](#firmware-updates)).

**BeamForge** has one firmware for every board.

**USB-DVG** has two variants:

- **Standalone** — any cabinet or custom controls
- **Arcade Control** — for the adapter card on an original Asteroids, Asteroids Deluxe, Space Duel, Tempest or Black Widow harness

| USB-DVG Version | Use |
|---|---|
| v1 / v2 | Standalone only |
| v3 or later (standalone) | Standalone |
| v3 or later (on adapter card) | Arcade Control |

---

## Menu Navigation

VectorPie uses the cabinet controls to browse and launch games, skip music tracks and open the settings menu. The controls are shared with MAME (see [Input Mapping](#input-mapping)). The hint bar at the bottom of the screen shows the controls and the game's high scores.

> A keyboard may be needed once, to map the arcade controls the first time.

| Action | Description |
|---|---|
| Up / Down | Move between games |
| Left / Right (on manufacturer header) | Previous / next manufacturer |
| Left / Right (on a game) | Cycle ROM variants (revisions, regions, prototypes) |
| Select (tap) | Launch the game |
| Select (hold ~1 s) | CONTROL GUIDE: a voice names each of the game's controls as it lights (needs an LED panel) |
| Player 2 Start | Next music track |
| Settings | Open the settings menu |
| Quit | Reboot |

---

## Menu Layout

VectorPie lists the games by manufacturer:

- The **manufacturer header** is the top entry; Left/Right on it switches manufacturer.
- **Games** are listed below it. A game with several ROM variants shows arrows; Left/Right cycles them.

---

## Marquee Display

VectorPie shows the selected game's marquee on an HDMI screen, or the manufacturer's logo on a header. When a game has a preview video, it plays over the marquee.

---

## Input Mapping

VectorPie shares its control mappings with MAME: the menu, the MAME games and the app store games all use the same ones. Remap them in the settings menu (see [Rebinding from the menu](#rebinding-from-the-menu)) or in any MAME game's input menu.

### Rebinding from the menu

**Settings → CONTROLS → CONFIGURE INPUTS...** rebinds the common controls without a keyboard:

- Highlight a control, press **Select**, then press the new input. Press several for alternatives.
- Press **Cancel** to finish.
- **Left / Right** resets a control to its default.
- UI CANCEL always keeps Escape and UI CONFIG always keeps Tab, so you can't lock yourself out.

Nothing is written until **SAVE AND EXIT**.

The menu reads these actions:

| MAME Action | Menu Function | Default Key |
|---|---|---|
| `ui_up` | Up | Up Arrow |
| `ui_down` | Down | Down Arrow |
| `ui_left` | Left / previous manufacturer | Left Arrow |
| `ui_right` | Right / next manufacturer | Right Arrow |
| `ui_select` | Launch | 1, Enter, or Left Ctrl |
| `ui_configure` | Settings | Tab |
| `service` | Settings (also) | F2 |
| `ui_cancel` | Quit / exit | Escape |
| `p2_start` | Next track | 2 |

### Game Controls

| Control Type | MAME Action | Typical Input |
|---|---|---|
| Directional movement | `p1_up/down/left/right` | Joystick, arrows |
| Twin-stick aim | `p2_up/down/left/right` | Second joystick, R/F/D/G |
| Fire / action | `p1_button1` | Left Ctrl, mouse button, joystick button |
| Player 1 start | `start1` | 1 |
| Insert coin | `coin1` | 5 |
| Service menu | `service` | F2 |

The service button opens a game's service menu, or Settings in the VectorPie menu.

---

## LED Lighting

VectorPie can control the LEDs of your control panel's buttons and joysticks:

- **Show the controls each game uses.** Only the game's buttons and joysticks light up, each in that game's own color. The launch button blinks.
- **Tell you what each control does.** Hold the launch button and a voice guide names each control as it lights.
- **Animate the panel.** Light shows play when the menu starts, when a game launches and while you browse a manufacturer.
- **Dance to the music.** During the screensaver, the panel animates on the beat.

Supported boards: **PacLED64**, **NanoLed**, **PacDrive** and **I-PAC Ultimate I/O**, several at once if needed. Setup is done once, from **Settings → LEDS**.

### Connecting the board

1. Wire each lamp to the board. An RGB lamp uses three consecutive outputs.
2. Plug the board into a black USB 2.0 port (the blue ones are for the vector board).
3. The board is detected automatically.

### Configuring each output

**Settings → LEDS → LED SETUP**: BOARD picks the board, OUTPUT picks the output, which lights on the panel. Per output:

- **MODE** — MONO or RGB
- **LED STRIP SIZE** — NanoLed only: the number of LEDs in a strip or ring
- **BRIGHTNESS** — dims a lamp that outshines the others
- **TYPE** — what the control is:
  - **BUTTON, JOYSTICK, SPINNER, TRACKBALL** — game controls
  - **COIN** — lit while a game is selected
  - **START** — lit by the running game
  - **PANEL1, PANEL2** — switches a cocktail cabinet's control panel for that player (Asteroids, Asteroids Deluxe)
  - **OTHER** — a cabinet lamp no game uses, such as a menu button
- **INPUT** — press the control the lamp sits over

Nothing is written until **SAVE AND EXIT**. **CLEAR CONFIG** wipes the board's setup.

### Cabinet colors

**CABINET COLORS** sets the colors of the lamps no game owns: coins, starts, the menu button.

### Game colors

**GAME COLORS** recolors one game's controls. Every game ships with colors and a voice guide.

### Light shows

**LED SHOW** animates the whole panel. **ANIMATION** picks one of four:

| Animation | Plays |
|---|---|
| **SCREENSAVER** | during the screensaver, on the beat of the music or on a fixed interval |
| **STARTUP** | once, as the menu comes up |
| **LAUNCH** | once, as a game starts |
| **MANUFACTURER** | while the cursor is on a manufacturer |

**EDIT FRAMES...** builds each frame lamp by lamp, with a color and an effect (hold, strobe, fade in, fade out, random). Nothing is written until **SAVE AND EXIT**.

---

## Wi-Fi Configuration

VectorPie connects to Wi-Fi from the settings menu, without a keyboard. A network cable works without any setup.

1. Open Settings and go to **NETWORK**
2. Pick your network in **WIFI NETWORK**
3. Enter the password in **WIFI PASSWORD**: Up/Down picks the character, Left/Right moves, Cancel saves
4. Select **CONNECT**

---

## Background Music

VectorPie plays music while you browse the games: a looping theme, or your own playlist with DJ breaks between tracks. It pauses during a game.

**Settings → MENU MUSIC & SOUNDS → TYPE** picks the mode:

- **THEME** — one looping track
- **PLAYLIST** — your tracks, in order or shuffled
- **NONE** — no music

**Player 2 Start skips to the next track.**

### Beat maps

**GENERATE BEAT MAPS...** finds the beats of each track, so the screensaver light show follows the music.

### Adding tracks

**ADD TRACKS...** copies `.mp3` / `.ogg` tracks from a USB drive, adding to or replacing what's there.

Prepare the drive:

1. Format it FAT32, exFAT or NTFS
2. Create `playlist/`, `themes/` and/or `radio/` (DJ breaks) at the root
3. Copy the tracks in

### Deleting tracks

**DELETE TRACKS...** previews the playlist's tracks and deletes the ones you mark.

---

## Idle Dimming & Screensaver

VectorPie dims the menu text when the controls are idle, then starts a screensaver after 60 seconds to protect the tube. Any control returns to the menu.

The vector monitor shows drifting asteroids and a bouncing VectorPie logo; HDMI shows the screensaver video and the track titles.

### Screensaver apps

Screensaver apps replace the built-in screensaver on the vector monitor and react to the music.

- **Settings → SCREENSAVERS → INSTALL...** installs them, like games (see [Game Packages](#game-packages)). **REMOVE...** removes one.
- **SCREENSAVERS → SCREENSAVER** picks the screensaver: **VECTORPIE**, an installed app, or **RANDOM**.

---

## Settings Menu

VectorPie is configured from its settings menu, with the cabinet controls. **Tab** opens and closes it. With a vector board, Settings also shows on the vector monitor.

| Section | Setting | Description |
|---|---|---|
| GAMES    | INSTALL...     | Install or update games. See [Game Packages](#game-packages). |
| GAMES    | REMOVE...      | Remove an installed game |
| SCREENSAVERS | INSTALL...  | Install or update screensaver apps. See [Screensaver apps](#screensaver-apps). |
| SCREENSAVERS | REMOVE...   | Remove a screensaver app |
| SCREENSAVERS | SCREENSAVER | The screensaver to use |
| SCREENSAVERS | SCREENSAVER MUSIC | Play the music of screensavers that have their own |
| AUDIO    | MASTER         | System volume |
| AUDIO    | GAME MUSIC     | Music volume of the app store games |
| AUDIO    | GAME EFFECTS   | Sound effects volume of the app store games |
| AUDIO    | OUTPUT         | The audio device in use |
| AUDIO    | MAME SOUND QUALITY | MAME audio quality: HIGH, MEDIUM or LOW (for demanding games) |
| BACKUP   | SAVE ⏏         | Save your settings to a USB drive. See [Backup Save / Restore](#backup-save--restore). |
| BACKUP   | RESTORE ⏏      | Restore them from the drive |
| SYSTEM   | VECTORPIE UPDATE... | Update VectorPie. See [Software Updates](#software-updates). |
| SYSTEM   | CHECK FOR UPDATES | Check daily for updates to VectorPie, the board's firmware, games and screensavers |
| SYSTEM   | TIME ZONE...   | The cabinet's time zone |
| SYSTEM   | EXIT TO SHELL  | Leave the menu for a Linux prompt |
| DVG      | DVG            | Vector board output on/off |
| DVG      | HARDWARE       | The connected board |
| DVG      | DVG REFRESH    | Refresh rate, 30–60 Hz, or AUTO to let VectorPie pick the best for your board |
| DVG      | FIRMWARE VARIANT | USB-DVG only: STANDARD or ARCADE CONTROL |
| DVG      | UPDATE...      | Update the board's firmware. See [Firmware updates](#firmware-updates). |
| DVG      | SETTINGS...    | The board's own settings menu |
| DVG      | CRT CALIBRATION... | Test patterns for adjusting the monitor. See [Calibration Mode](#calibration-mode). |
| DVG      | OVERLAY        | Color overlays. See [Color Overlays](#color-overlays). |
| DVG      | AUTOSTART GAME | Launch the board's default game at startup |
| CONTROLS | ZERO DEADZONE  | Removes the joystick deadzone, for some analog controllers (Alan-1 Star Wars yoke) |
| CONTROLS | ADSTICK        | Which device drives analog-stick games: JOYSTICK or MOUSE |
| CONTROLS | CALIBRATE...   | Calibrate a joystick |
| CONTROLS | CONFIGURE INPUTS... | Rebind the controls. See [Rebinding from the menu](#rebinding-from-the-menu). |
| DISPLAY  | MARQUEE        | Marquee scaling |
| DISPLAY  | MARQUEE EFFECT | Marquee effect to apply when you navigate the game menu |
| DISPLAY  | MENU ON HDMI   | Also show the game menu on HDMI |
| DISPLAY  | SHOW GAME PREVIEW | Play the game's preview video over the marquee |
| DISPLAY  | MENU FADE      | How long the menu text takes to fade |
| DISPLAY  | HINTS          | Control hints in the hint bar |
| DISPLAY  | HIGH SCORES    | High scores in the hint bar |
| DISPLAY  | CLOCK          | Shows the time, 12 or 24 hours |
| MENU MUSIC & SOUNDS | MENU MUSIC | Volume of the menu's music |
| MENU MUSIC & SOUNDS | TYPE   | THEME, PLAYLIST or NONE |
| MENU MUSIC & SOUNDS | THEME  | The theme track |
| MENU MUSIC & SOUNDS | PLAYLIST SHUFFLE | Shuffle the playlist |
| MENU MUSIC & SOUNDS | ADD TRACKS... | Copy tracks from a USB drive. See [Adding tracks](#adding-tracks). |
| MENU MUSIC & SOUNDS | DELETE TRACKS... | Delete playlist tracks. See [Deleting tracks](#deleting-tracks). |
| MENU MUSIC & SOUNDS | GENERATE BEAT MAPS... | Find the beats of your tracks. See [Beat maps](#beat-maps). |
| MENU MUSIC & SOUNDS | MENU SOUNDS | Volume of the menu's sounds; 0 turns them off |
| LEDS     | LED EFFECTS    | Light each game's controls |
| LEDS     | LED SETUP      | Wire the LED panel. See [LED Lighting](#led-lighting). |
| LEDS     | CABINET COLORS | Colors for the coin, start and menu lamps |
| LEDS     | GAME COLORS    | Recolor a game's controls |
| LEDS     | LED SHOW...    | Light shows. See [Light shows](#light-shows). |
| NETWORK  | ETHERNET       | Wired network on/off |
| NETWORK  | WIFI           | Wi-Fi on/off |
| NETWORK  | HOSTNAME       | The Pi's name on the network |
| NETWORK  | CONNECTION     | Current connection |
| NETWORK  | STRENGTH       | Wi-Fi signal strength |
| NETWORK  | IP ADDRESS     | Current IP address |
| NETWORK  | WIFI NETWORK   | The Wi-Fi network to join |
| NETWORK  | WIFI PASSWORD  | Its password. See [Wi-Fi Configuration](#wi-fi-configuration). |
| NETWORK  | CONNECT        | Connect to it |

Changes are saved when Settings closes.

---

## Backup Save / Restore

VectorPie saves its settings to a USB drive and restores them. Save them before reflashing the SSD or SD card, then restore them on the new image.

### What is backed up

- Input mappings, DVG and audio settings
- Menu preferences
- Your game list
- LED settings
- Theme tracks you've added
- High scores, including those of installed games
- Wi-Fi connections, hostname, Pi user password and SSH host keys
- Your boot overrides (`/boot/firmware/user-config.txt`, and the `video=` setting of `cmdline.txt`)

### What is *not* backed up

Copy these off the Pi yourself if they must survive a reflash:

- **ROMs** — `/usr/local/share/advance/rom/`
- **Samples** — `/usr/local/share/advance/sample/`
- **Artwork** — `/usr/local/share/advance/artwork/`
- **Game preview videos** — `/usr/local/share/advance/video/`
- **Playlist tracks and beat maps** — `/persistent/vector_pie_menu_dir/playlist/`

### How to use

**Save:** plug in a USB drive, **BACKUP → SAVE ⏏**.

**Restore:** boot the new image, plug in the drive, **BACKUP → RESTORE ⏏**.

---

## Software Updates

VectorPie updates itself over the internet from the settings menu, keeping your settings. If the new version fails to boot, the Pi returns to the previous one.

VectorPie can tell you when something is new: the settings rows that install updates show what's waiting. Turn it off with **SYSTEM → CHECK FOR UPDATES**.

### How to update

1. Connect to a network (see [Wi-Fi Configuration](#wi-fi-configuration))
2. **SYSTEM → VECTORPIE UPDATE...** shows the latest version and its release notes
3. **UPDATE** installs it, then the Pi reboots

An update takes 10–15 minutes. Let it finish.

### Firmware updates

**DVG → UPDATE...** updates the board's firmware the same way. The vector monitor goes dark during the update, then the Pi reboots.

### What carries over

Everything a USB backup holds (see [What is backed up](#what-is-backed-up)), and the playlist.

### What does *not* carry over

Your own ROMs, samples, artwork and preview videos (see [What is *not* backed up](#what-is-not-backed-up)). **Copy them off the Pi before updating** and put them back afterward.

---

## BeamForge and USB-DVG Support

VectorPie drives a real vector monitor through a BeamForge or USB-DVG board: the menu, the MAME games and the app store games. VectorPie updates and configures the board from the settings menu. No need to push buttons on a board.

BeamForge is the next-generation board: about 20 million points a second against the USB-DVG's 3 million. Games draw more on it, at higher frame rates.

> USB-DVG: firmware 1.14R0 or later is required.

### Connecting the board

Plug the BeamForge or USB-DVG into a **blue USB 3.0 port**. On the Pi 5 adapter assembly, the **upper blue socket** (farther from the Pi board) is for the vector board and the **lower blue socket** for a USB audio dongle. Connect the **I-PAC2 and PacLED64 to the black USB 2.0 sockets**. See the [installation guides](#supported-hardware).

### Color Overlays

Many black-and-white vector games shipped with a colored plastic overlay on the monitor. VectorPie tints the vectors instead:

| Game | Overlay |
|---|---|
| Armor Attack | Yellow border, green play field |
| Asteroids Deluxe | Blue |
| Barrier | Blue |
| Battle Zone | Green play field, red radar |
| Bradley Trainer | Green |
| Demon | Zone-based multi-color |
| Meteorites | Yellow |
| Omega Race | Amber |
| Red Baron | Cyan |
| Solar Quest | Red top, yellow center, blue elsewhere |
| Star Castle | Rings — blue outer, red, orange, yellow inner |
| Star Hawk | Blue at low intensity, white at high |
| Sundance | Yellow |
| Tail Gunner | Cyan |
| Warrior | Tinted |

**DVG → OVERLAY**: DISABLED (all white), COLORING (tint only), ARTWORK (line artwork only), BOTH (default).

### Calibration Mode

**DVG → CRT CALIBRATION...** shows test patterns for adjusting the monitor. Left/Right cycles them, Cancel exits.

| Pattern | For |
|---|---|
| DIAGONAL BOXES | Linearity and geometry |
| CONCENTRIC BOXES | Centering and aspect ratio |
| GRID | Linearity and convergence |
| COLOR INTENSITY BARS | Beam intensity and color balance |

---

## Game Packages

VectorPie installs app store games online from the VectorPie app store, from a USB drive or over the network. Installed games show in the menu like the others, with their marquee, high scores, LED colors and voice guide.

**Settings → GAMES → INSTALL...** lists the games available online ([vectorpie-games](https://github.com/Goldfinch2/vectorpie-games)) and on a plugged-in USB drive, with their details. Pick one and select it to install or update it. An update keeps the game's high scores.

**Settings → GAMES → REMOVE...** removes an installed game.

---

## High Scores

VectorPie shows the selected game's high scores in the hint bar. Turn them off in **Settings → DISPLAY**.

---

## Launching Games

VectorPie launches the selected game with one press and returns to the menu when it exits.

---

## Troubleshooting

**Don't read or write the SSD or SD card from a PC or Mac**

Files written from another computer can break the menu or the games. Use these instead:

- **Network share** — `\\<pi-ip-address>\pi` (see [Accessing the Pi from a Windows PC](#accessing-the-pi-from-a-windows-pc))
- **SSH** — `ssh pi@<pi-ip-address>`
- **USB drive** — **ADD TRACKS...** for music, **BACKUP** for settings

---

**DVG, OVERLAY, AUTOSTART GAME and MENU ON HDMI are grayed out**

The vector board isn't detected. Check its USB connection.

---

**A mouse yoke and an analog joystick are both connected (Star Wars, ESB, Lunar Lander)**

Set **CONTROLS → ADSTICK** to **MOUSE** to make the mouse drive analog-stick games.

---

**The Pi sometimes shows the Network Install screen instead of booting**

Disable it in the EEPROM:

```
sudo rpi-eeprom-config --edit
```

Add or set:

```
NET_INSTALL_ENABLED=0
```

Save and reboot.

---

## Appendix — Low-Level Access

Optional: for adding your own ROMs, artwork and music, and customizing the game list.

### Accessing the Pi from a Windows PC

VectorPie runs an SSH server and a network share. The Pi's IP address is in **Settings → NETWORK**.

| | |
|---|---|
| **Username** | `pi` |
| **Password** | `raspberry` |

#### Network Share (File Access)

In File Explorer's address bar type `\\<pi-ip-address>\pi` (e.g. `\\192.168.1.50\pi`) and log in. To keep it: right-click **This PC** → **Map network drive**.

#### SSH (Command Line Access)

From Command Prompt or PowerShell: `ssh pi@<pi-ip-address>`. PuTTY works too.

### Game List — `gamelist.ini`

`/usr/local/share/advance/gamelist.ini`, one game per line:

```
MANUFACTURER|DISPLAY NAME|PARENT ROM|CLONE ROM[|COMMAND]
```

| Field | Description |
|---|---|
| MANUFACTURER | Groups games (`Atari`, `Sega`) |
| DISPLAY NAME | Shown in the menu |
| PARENT ROM | MAME parent ROM |
| CLONE ROM | The variant to launch |
| COMMAND | Optional custom launcher for non-emulated games |

```
Atari|Asteroids (rev 2)|asteroid|asteroid
Atari|Tempest (rev 3)|tempest|tempest
Sega|Star Trek|startrek|startrek
```

Games sharing a parent ROM are variants, cycled with Left/Right.

### Artwork, ROMs and Samples

| File type | Location |
|---|---|
| ROMs | `/usr/local/share/advance/rom` |
| Samples | `/usr/local/share/advance/sample` |
| Marquees | `/usr/local/share/advance/artwork/marquees` |
| Game preview videos | `/usr/local/share/advance/video` |
| Theme tracks | `/usr/local/share/advance/themes` |
| Playlist tracks | `/persistent/vector_pie_menu_dir/playlist` |
| Games to install (copied over the network) | `/persistent/games/packages` |

Artwork is PNG, named after the clone ROM (`asteroid.png`), then the parent ROM, then `default.png`. Manufacturer logos are `mfg_<name>.png` (lowercase, underscores for spaces).

#### Per-resolution variants

Any image can have a variant per screen height: `<name>.<height>.png`. On a 1920×360 marquee panel `pacman.360.png` is used first, on a 1080p screen `pacman.1080.png`, otherwise `pacman.png`.

#### Vectrex per-cart marquees

A Vectrex game's marquee is its cartridge name plus `.png` (`lunar.bin` → `lunar.bin.png`), falling back to `default.png`.
