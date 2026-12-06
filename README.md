# BetterRGB Modified

[English](README.md) | [Türkçe](README_TR.md)

A community-modified fork of [BetterRGB](https://github.com/EpicYamo/BetterRGB/tree/main).

This fork builds upon the original project by adding new RGB lighting effects, music-reactive keyboard visualization, and additional customization options.

All original project credits belong to the original developers. This fork is independently maintained and is not officially affiliated with the original 

---

## Features

### Additional RGB Effects

- **Heartbeat** – A double-pulse heartbeat animation.
- **Rainbow Solid** – Smooth rainbow transitions across the entire keyboard, with every key displaying the same color.
- **Random Breathing** – A breathing animation that changes to a random color after each cycle.

### Music Reactive

Music Reactive uses Windows system audio to synchronize keyboard lighting with currently playing audio.

| Style | Description |
|---|---|
| Beat Pulse | Pulses the entire keyboard in sync with detected beats. |
| Bass Reactive | Reacts to bass, midrange, and treble frequencies with different intensities. |
| Frequency Visualizer | Displays audio frequencies as a visualizer across the keyboard. |

### Customization

- Multiple color modes and options.
- Adjustable Smoothness controls.
- Independent Smoothness settings for each Music style.
- Adjustable animation speed.
- Global keyboard brightness control.

### Keyboard Brightness Shortcuts

| Shortcut | Action |
|---|---|
| `Ctrl + Alt + F6` | Decrease brightness |
| `Ctrl + Alt + F7` | Increase brightness |

---

## Original Features

The original BetterRGB functionality is retained, including existing lighting effects and device-control capabilities.

The project is designed to work alongside the laptop's existing keyboard control environment.

## Installation

1. Visit the [Releases](../../releases) page.
2. Download the latest `better-rgb.exe` file.
3. Run the executable.
4. Select your preferred RGB effect.
5. Customize the available settings.

## Known Issues

- **Music Reactive:** When Smoothness is above 0%, the bottom keyboard row may remain illuminated after audio playback stops. This issue does not occur at 0% Smoothness.

## Credits

- Original BetterRGB project and its developers.
- Independent modifications and additional features developed for this fork.

## Disclaimer

This is an unofficial community modification. It is not affiliated with or endorsed by the original BetterRGB developers.

Use at your own risk.
