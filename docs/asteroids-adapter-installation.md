# Asteroids / Asteroids Deluxe Adapter Installation

This adapter connects VectorPie to an **Asteroids or Asteroids Deluxe cabinet** using its existing harness, vector monitor, and audio amplifier. It provides regulated **5.1 V** power for the Pi and a power connection for PACLED64.

[![Exploded Asteroids adapter assembly with I-PAC2, PACLED64, and the complete BeamForge and Pi assembly](images/assembly/asteroids-assembly-exploded.png)](images/assembly/asteroids-assembly-exploded.png)

The drawing above shows a **BeamForge assembly** — BeamForge above a Raspberry Pi 5 with active cooler — plus an **Ultimarc I-PAC2** for the original controls and an **Ultimarc PACLED64** for the Start button LEDs and optional cocktail panel switching. The two Ultimarc boards are optional if those cabinet functions are not needed or are handled separately.

> **Cocktail cabinets require an extra wiring step at J6.** You can use one or both control panels without a PACLED64. [Choose how the panels work](#cocktail-player-selection) before powering on.

## Included with the adapter

- Asteroids / Asteroids Deluxe adapter board.
- **4 × M2.5 male-female mounting spacers, 10 mm body**, for the Pi / BeamForge assembly.
- **VGA-style vector cable**: fully wired, straight-through male-to-male DE-15, 30 cm.
- **USB power cable**: USB-A to USB-C, approximately 6 in / 15 cm, from adapter J1 to the Pi's power socket.
- **Audio cable**: 3.5 mm stereo TRS male-to-male, from the audio source to adapter J3.

## Other installation parts

- [BeamForge assembly](beamforge-installation.md), with VectorPie installed on the Pi's storage. BeamForge includes the separate short **USB data cable** between the Pi and BeamForge.
- Optional Ultimarc I-PAC2 and PACLED64, with their USB cables and control/LED wiring.
- For Pi 5 audio: a Pi-compatible **USB audio dongle** with a 3.5 mm output, used with the included audio cable.
- If using PACLED64: a two-wire **5.5 × 2.1 mm DC barrel-plug lead** for LED power.

### Additional mounting hardware

The adapter includes the four 10 mm M2.5 spacers for the Pi / BeamForge assembly. **Spacers for I-PAC2 and PACLED64 are not included.** BeamForge includes its own 20 mm standoffs, screws, nuts, and GPIO extender.

| Module | Standoffs | Fasteners |
|---|---|---|
| Pi / BeamForge assembly | 4 × M2.5 male-female, **10 mm body** | Reuse the 4 × M2.5 nuts from under the Pi |
| I-PAC2, if fitted | 4 × M3 male-female, **10 mm body** | 4 × M3 × 6 mm screws; 4 × M3 nuts |
| PACLED64, if fitted | 4 × M3 male-female, **10 mm body** | 4 × M3 × 6 mm screws; 4 × M3 nuts |

Standoff body lengths exclude the threaded stud. For both Ultimarc boards, the total is **eight M3 standoffs, eight screws, and eight nuts**.

## Mount the boards

Turn off and unplug the cabinet before fitting boards or changing wiring. Leave the monitor's high-voltage connections alone; a CRT can retain dangerous voltages even when unplugged.

1. Build the Pi / BeamForge stack following the [BeamForge assembly instructions](beamforge-installation.md#assemble-beamforge-and-the-pi).
2. Remove the four nuts underneath the Pi. Screw the **female ends of the four 10 mm M2.5 standoffs** onto the exposed studs of the existing 20 mm standoffs. The Pi is held between the upper and lower standoffs.
3. Lower the assembly onto the adapter's **RASPBERRY PI** mounting pattern. Pass the lower standoffs' male studs through the adapter and secure them with the **four reused nuts underneath**.
4. Check that no component, solder joint, or loose wire touches a board above or below it. Keep the fan intake and cable access clear.
5. Secure the adapter in the cabinet and connect the original harness to its card edge, with the keying and component/solder sides correctly aligned. Support the assembly using the cabinet's board mounts; do not leave its weight hanging from the harness connector.

## Connect the cables

[![Asteroids adapter cable connections showing Pi power, BeamForge USB data, VGA-style vector cable, USB audio dongle, and audio cable](images/assembly/asteroids-assembly-installed.png)](images/assembly/asteroids-assembly-installed.png)

*Some plugs are pulled back in the drawing to show their sockets and insertion direction. Seat them fully in the finished assembly. The I-PAC2 and PACLED64 USB cables, terminal wiring, and PACLED64 power lead are omitted for clarity.*

**J1–J6 below refer to the adapter board.** With the Pi PCB horizontal, upper USB sockets are farther from the PCB; lower sockets are closer to it.

| From | To | Purpose |
|---|---|---|
| **J1 PI POWER USB-A** | Pi **USB-C power** socket | Regulated 5.1 V power |
| Pi **upper blue USB 3** socket | BeamForge **USB-C** | BeamForge data connection |
| BeamForge **15-pin vector output** | **J5 VECTOR INPUT** | X, Y, and monochrome intensity |
| Pi **lower blue USB 3** socket | USB audio dongle | Audio output |
| Dongle's **3.5 mm output** | **J3 AUDIO IN** | Audio to the cabinet amplifier |
| Pi **black USB 2** socket | I-PAC2 USB socket | Controls, if fitted |
| Other Pi **black USB 2** socket | PACLED64 USB socket | LED control, if fitted |
| **J2 PACLED64 POWER** | PACLED64 barrel jack | LED power, if fitted |

Use one Pi power source at a time. J1 supplies power only; it is not the Pi-to-BeamForge data connection. The adapter's power supply is shared by the Pi and attached loads.

J5 is VGA-shaped but carries **analog vector signals**, not ordinary PC VGA. Use the vector cable between BeamForge and the adapter only. The cabinet monitor remains connected through the original harness.

The Pi 5 has no built-in 3.5 mm audio output, so the illustrated system uses a USB audio dongle. With a Pi 4, its headphone output can feed J3 instead; see [Raspberry Pi's audio outputs](https://projects.raspberrypi.org/en/projects/raspberry-pi-using/11). J3 is an audio input; the cabinet's existing amplifier continues to drive the speakers.

### PACLED64 power polarity

At **J2**, **pin 1 / +5.1 V goes to the barrel plug's center contact**; **pin 2 / GND goes to the outer sleeve**. Verify the lead's continuity and polarity before plugging it in; do not rely on wire color or which way the terminal block faces. Ultimarc specifies a [5.5 mm barrel connector with a 2.1 mm center pin, center positive](https://www.ultimarc.com/output/led-and-output-controllers/pacled64/).

## Original cabinet controls: J4

Use the table for your game cabinet. On a cocktail cabinet, both panels share the same five gameplay inputs on J4-7 through J4-11. Wire them to the I-PAC2 once, then [connect the panel grounds at J6](#cocktail-player-selection).

### Asteroids

| Adapter | Label | Control / MAME input | I-PAC2 terminal | [Default key](https://www.ultimarc.com/control-interfaces/i-pacs/i-pac2/) |
|---|---|---|---|---|
| J4-1 or J4-12 | GND | Adapter ground | **GND** (one wire) | — |
| J4-2 | START2 | Start 2 | **2STRT** | 2 |
| J4-3 | COINL | Left coin (Coin 1) | **1COIN** (shared) | 5 |
| J4-4 | COINC | Center coin (Coin 1) | **1COIN** (shared) | 5 |
| J4-5 | COINR | Right coin (Coin 1) | **1COIN** (shared) | 5 |
| J4-6 | START1 | Start 1 | **1STRT** | 1 |
| J4-7 | HYPERSPACE | Hyperspace (Button 3) | **1SW3** | Space |
| J4-8 | THRUST | Thrust (Button 2) | **1SW2** | Left Alt |
| J4-9 | FIRE | Fire (Button 1) | **1SW1** | Left Ctrl |
| J4-10 | LEFT | Rotate left | **1LEFT** | Left arrow |
| J4-11 | RIGHT | Rotate right | **1RGHT** | Right arrow |

### Asteroids Deluxe

| Adapter | Label | Control / MAME input | I-PAC2 terminal | [Default key](https://www.ultimarc.com/control-interfaces/i-pacs/i-pac2/) |
|---|---|---|---|---|
| J4-1 or J4-12 | GND | Adapter ground | **GND** (one wire) | — |
| J4-2 | COINL | Left coin (Coin 1) | **1COIN** (shared) | 5 |
| J4-3 | START2 | Start 2 | **2STRT** | 2 |
| J4-4 | START1 | Start 1 | **1STRT** | 1 |
| J4-5 | COINR | Right coin (Coin 1) | **1COIN** (shared) | 5 |
| J4-6 | COINC | Center coin (Coin 1) | **1COIN** (shared) | 5 |
| J4-7 | SHIELD | Shield (Button 3) | **1SW3** | Space |
| J4-8 | THRUST | Thrust (Button 2) | **1SW2** | Left Alt |
| J4-9 | FIRE | Fire (Button 1) | **1SW1** | Left Ctrl |
| J4-10 | RIGHT | Rotate right | **1RGHT** | Right arrow |
| J4-11 | LEFT | Rotate left | **1LEFT** | Left arrow |

## Cocktail player selection

**Upright cabinets** use the J4 wiring above. Leave J6-3 and J6-4 disconnected.

**Asteroids and Asteroids Deluxe cocktail cabinets** have a separate ground return for each panel. Grounding a panel's return enables its buttons. Unplug the cabinet before fitting jumper wires. Use **J6-5 (GND)** for the jumpers. Never apply +5 V to either enable pin.

| Option | J6 wiring | How the controls work |
|---|---|---|
| **Player 1 panel only** | Jumper **J6-3 to J6-5**. Leave **J6-4** disconnected. | Both players take turns at the Player 1 panel. Use the game's **Upright** setting to keep the picture facing that side. |
| **Both panels always active** | Connect **J6-3 and J6-4** to **J6-5**. | Either panel can control the ship at any time, even during the other player's turn. Use the game's **Cocktail** setting to flip the picture between turns. |
| **Automatic turn switching** | Remove all J6 jumpers before connecting PACLED64 output **3** to **J6-3** and output **4** to **J6-4**. | Set the game's cabinet type to **Cocktail** and [configure outputs 3 and 4](#j6-wiring-for-start-leds-and-cocktail-controls). Only the active player's panel responds. |

On **Asteroids**, both Start buttons share the Player 1 ground return. Keep Player 1 enabled in menus and while waiting for a game to start. **Asteroids Deluxe** grounds both Start buttons separately from the panels.

## J6 wiring for Start LEDs and cocktail controls

If you want the original Start buttons to light up, connect J6-1 and J6-2 to the PACLED64's **numbered sinking outputs**. Leave these two pins disconnected if you omit the PACLED64. The adapter supplies the original LED anodes through the cabinet harness.

In **Settings → LEDS → LED SETUP**, select your PACLED64 and set **TYPE** for each connected output. Use the new `panel1` and `panel2` choices only for automatic cocktail switching.

| J6 pin | Signal | Connection | LED SETUP → TYPE |
|---|---|---|---|
| 1 | START1 LED | PACLED64 output **1** | `start` (MONO, INPUT 1) |
| 2 | START2 LED | PACLED64 output **2** | `start` (MONO, INPUT 2) |
| 3 | P1 ENABLE | PACLED64 output **3** for automatic switching only | `panel1` |
| 4 | P2 ENABLE | PACLED64 output **4** for automatic switching only | `panel2` |
| 5 | GND | Ground for [fixed panel jumpers](#cocktail-player-selection). Leave open for automatic switching. | — |

**Choose either fixed jumpers or PACLED64 outputs 3 and 4. Never use both together.** Do not connect the PACLED64's **+** pins to J6 or a numbered output to J6 GND.

If `panel1` and `panel2` are missing from **TYPE**, automatic switching requires a newer version of VectorPie. See [LED Lighting](../README.md#led-lighting).

## First startup and checks

1. Check cabinet connector alignment, J2 polarity, GPIO seating, and all cable connections before switching on.
2. Boot VectorPie and confirm **Settings → DVG → HARDWARE** reports **BEAMFORGE**. Follow the [BeamForge first-startup steps](beamforge-installation.md#first-startup) for monitor configuration and calibration.
3. Check **Settings → AUDIO → OUTPUT** reports the intended device. Start with a low **MASTER VOLUME**, then raise it while checking the cabinet speaker.
4. If a PACLED64 is fitted, follow the [J6 wiring and LED SETUP table](#j6-wiring-for-start-leds-and-cocktail-controls) for the outputs you connected.

| Symptom | Check |
|---|---|
| Pi does not boot or restarts | J1 power cable, cabinet power, and supply voltage under load |
| BeamForge is not detected | Separate USB data cable from the upper blue Pi socket to BeamForge |
| No sound | Dongle output socket, J3 cable, selected audio output, volume, and original cabinet amplifier |
| Wrong controls or coin actions | Match J4 to the printed column for your cabinet. Check **Settings → CONTROLS → CONFIGURE INPUTS...** and choose **SAVE AND EXIT** after changes. See [Input Mapping](../README.md#input-mapping). |
| LEDs do not work | PACLED64 USB, J2 barrel-lead polarity, numbered outputs 1/2, and LED setup |

The board also provides mounting for an original USB-DVG. If using it instead of BeamForge, use its appropriate USB cable and mounting hardware; the Pi/BeamForge stacking instructions apply only to the illustrated configuration.

[Back to the VectorPie manual](../README.md) · [BeamForge installation](beamforge-installation.md)
