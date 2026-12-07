# Space Duel / Gravitar / Black Widow Adapter Installation

This adapter connects VectorPie to a **Space Duel, Gravitar, or Black Widow cabinet** using its existing harness, color vector monitor, and audio amplifier. It takes the cabinet's **+22 V DC** supply at the edge connector and provides regulated **5.1 V** for the Pi and a power connection for PACLED64.

[![Exploded Space Duel adapter assembly with I-PAC2, PACLED64, and the complete BeamForge and Pi assembly](images/assembly/spaceduel-assembly-exploded.png)](images/assembly/spaceduel-assembly-exploded.png)

The drawing above shows a **BeamForge assembly** — BeamForge above a Raspberry Pi 5 with active cooler — plus an **Ultimarc I-PAC2** for the original controls and an **Ultimarc PACLED64** for the original button LEDs. The two Ultimarc boards are optional if those cabinet functions are not needed or are handled separately.

## Included with the adapter

- Space Duel / Gravitar / Black Widow adapter board.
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
5. Secure the adapter in the cabinet. Connect the original **P20 and P19** harness connectors to their matching card edges, with the keying and component/solder sides correctly aligned. Support the assembly using the cabinet's board mounts; do not leave its weight hanging from the harness connectors.

## Connect the cables

[![Space Duel adapter cable connections showing Pi power, BeamForge USB data, VGA-style vector cable, USB audio dongle, and audio cable](images/assembly/spaceduel-assembly-installed.png)](images/assembly/spaceduel-assembly-installed.png)

*Some plugs are pulled back in the drawing to show their sockets and insertion direction. Seat them fully in the finished assembly. The I-PAC2 and PACLED64 USB cables, terminal wiring, and PACLED64 power lead are omitted for clarity.*

**J1–J7 below refer to the adapter board.** With the Pi PCB horizontal, upper USB sockets are farther from the PCB; lower sockets are closer to it.

| From | To | Purpose |
|---|---|---|
| **J1 PI POWER USB-A** | Pi **USB-C power** socket | Regulated 5.1 V power |
| Pi **upper blue USB 3** socket | BeamForge **USB-C** | BeamForge data connection |
| BeamForge **15-pin vector output** | **J5 VECTOR INPUT** | X, Y, red, green, and blue |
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

## Original cabinet controls: J4 and J7

If you use the original controls, unplug the cabinet and wire **J4 IPAC2-IN** and **J7 IPAC2-IN EXTRA** to the I-PAC2. Connect the shared terminals below, then follow **only the table for your cabinet**.

Use the matching column printed on the adapter to identify each terminal. `J4-8` means pin 8 of J4. Leave positions marked **UNUSED** open. Keep the button LED wires on J6 separate from the switch inputs.

The tables use the I-PAC2 screw terminal labels and [Ultimarc's default keyboard assignments](https://www.ultimarc.com/control-interfaces/i-pacs/i-pac2/). The last column shows the key sent when you press that control on its own.

### Shared wiring for all three cabinets

| Adapter | Label | I-PAC2 terminal | Function |
|---|---|---|---|
| J4-12 or J7-1 | GND | **GND** | One ground wire serves all switches |
| J7-4 | COIN | **1COIN** | Key **5**. Left, right and auxiliary coin switches share this input |
| J7-3 | TEST | **1A** (optional) | Program this input to **F2** in WinIPAC for service mode. Its factory key is **P** |
| J7-2 | SLAM | Leave open by default | If needed, use a spare input such as **1B** and remap it for tilt. Its factory key is **Enter** |

Choose [Space Duel](#space-duel), [Gravitar](#gravitar) or [Black Widow](#black-widow).

### Space Duel

**START** goes to Start 1. **SELECT** goes to Start 2. Both players use switch 1 for fire, switch 2 for thrust and switch 3 for shields. Player 2's shield is on **J7**.

| Adapter | Label | I-PAC2 terminal | Default key |
|---|---|---|---|
| J4-1 | LEFT2 | **2LEFT** | D |
| J4-2 | THRUST1 | **1SW2** | Left Alt |
| J4-3 | SHIELD1 | **1SW3** | Space |
| J4-4 | LEFT1 | **1LEFT** | Left arrow |
| J4-5 | SELECT | **2STRT** | 2 |
| J4-6 | THRUST2 | **2SW2** | S |
| J4-7 | FIRE2 | **2SW1** | A |
| J4-8 | FIRE1 | **1SW1** | Left Ctrl |
| J4-9 | START | **1STRT** | 1 |
| J4-10 | RIGHT2 | **2RGHT** | G |
| J4-11 | RIGHT1 | **1RGHT** | Right arrow |
| J7-5 | SHIELD2 | **2SW3** | Q |

### Gravitar

Both players use the same flight controls. Leave J4-1 through J4-4 and J7-5 open.

| Adapter | Label | I-PAC2 terminal | Default key |
|---|---|---|---|
| J4-5 | START2 | **2STRT** | 2 |
| J4-6 | START1 | **1STRT** | 1 |
| J4-7 | FIRE | **1SW1** | Left Ctrl |
| J4-8 | SHIELD | **1SW3** | Space |
| J4-9 | THRUST | **1SW2** | Left Alt |
| J4-10 | LEFT | **1LEFT** | Left arrow |
| J4-11 | RIGHT | **1RGHT** | Right arrow |

### Black Widow

Wire the **left stick** (movement) to the player 1 directions and the **right stick** (firing) to the player 2 directions. Fire left is on **J7**. Leave J4-2 and J4-9 open.

| Adapter | Label | I-PAC2 terminal | Default key |
|---|---|---|---|
| J4-1 | FIREUP | **2UP** | R |
| J4-3 | FIRERT | **2RGHT** | G |
| J4-4 | FIREDN | **2DOWN** | F |
| J4-5 | START2 | **2STRT** | 2 |
| J4-6 | START1 | **1STRT** | 1 |
| J4-7 | MOVLT | **1LEFT** | Left arrow |
| J4-8 | MOVRT | **1RGHT** | Right arrow |
| J4-10 | MOVUP | **1UP** | Up arrow |
| J4-11 | MOVDN | **1DOWN** | Down arrow |
| J7-5 | FIRELT | **2LEFT** | D |

When testing Black Widow, move and fire in different directions at the same time. If either stick is mapped incorrectly, open the game's MAME input settings. Assign **P1 Left** stick directions to the arrows and **P1 Right** stick directions to **R** (up), **F** (down), **D** (left) and **G** (right). MAME treats both sticks as player 1 controls.

### Check the controls

At first startup, test coin, start and each control in the cabinet's game. If you use custom keys, adjust shared bindings in **Settings → CONTROLS → CONFIGURE INPUTS...** and choose **SAVE AND EXIT**. For controls specific to one game, use that game's MAME input settings. See [Input Mapping](../README.md#input-mapping).

## Original button LEDs: J6

Use PACLED64's **numbered sinking outputs**, not its **+** supply pins, for the J6 LED signals. The adapter supplies the original LED anodes through the cabinet harness.

| J6 pin | Space Duel | Gravitar / Black Widow | Connection |
|---|---|---|---|
| 1 | SELECT LED | START1 LED | PACLED64 output **1** |
| 2 | START LED | START2 LED | PACLED64 output **2** |
| 3 | GND | GND | Ground reference; ground is also shared through J2 |

Do not connect a numbered PACLED64 output to J6 GND. In **Settings → LEDS → LED SETUP**, configure outputs 1 and 2 as **MONO** lamps and assign the appropriate controls and cabinet roles. See [LED Lighting](../README.md#led-lighting).

## First startup and checks

1. Check both cabinet connector alignments, J2 polarity, GPIO seating, and all cable connections before switching on.
2. Boot VectorPie and confirm **Settings → DVG → HARDWARE** reports **BEAMFORGE**. Follow the [BeamForge first-startup steps](beamforge-installation.md#first-startup) for monitor configuration and calibration.
3. Check **Settings → AUDIO → OUTPUT** reports the intended device. Start with a low **MASTER VOLUME**, then raise it while checking the cabinet speaker.
4. Test every button or joystick direction and the coin input. Configure the two LED outputs if PACLED64 is fitted.

| Symptom | Check |
|---|---|
| Pi does not boot or restarts | J1 power cable, cabinet +22 V supply, and regulated supply voltage under load |
| BeamForge is not detected | Separate USB data cable from the upper blue Pi socket to BeamForge |
| No picture or missing colors | J5 vector cable and the matching cabinet harness connections |
| No sound | Dongle output socket, J3 cable, selected audio output, volume, and original cabinet amplifier |
| Wrong controls | Correct cabinet legend column, J4/J7 wiring, and input mapping |
| LEDs do not work | PACLED64 USB, J2 barrel-lead polarity, numbered outputs 1/2, and LED setup |

The board also provides mounting for an original USB-DVG. If using it instead of BeamForge, use its appropriate USB cable and mounting hardware; the Pi/BeamForge stacking instructions apply only to the illustrated configuration.

[Back to the VectorPie manual](../README.md) · [BeamForge installation](beamforge-installation.md)
