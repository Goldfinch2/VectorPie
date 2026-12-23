/* vp_saver.h — screensaver apps: games the cabinet runs instead of its own
 * screensaver, drawing to the cabinet's music.
 *
 *   vp_music_feed m;
 *   if (vp_saver_music(&m)) {                   // in update() or draw()
 *       for (int b = 0; b < VP_MUSIC_BANDS; b++) draw_bar(b, m.bands[b]);
 *       if (m.beats != last_beats) { flash(m.beat_in_bar == 1); last_beats = m.beats; }
 *   }
 *
 * A screensaver is a package like a game, made with `kind = screensaver` in
 * its game.ini: vp-pack then makes a .vps (not a .vpk), which the cabinet
 * installs apart from its games and offers in its SCREENSAVER setting.
 *
 * ON THE CABINET the menu keeps playing its music (its playlist, DJ clips and
 * light show go on) and shares, about 60 times a second, what is playing: the
 * track, its beats from the track's beat map and a spectrum of its sound
 * (vp_music_feed.h). Any control wakes the cabinet: vp_run quits; START 2
 * asks for the next track instead (vp_saver_skip). vp_run keeps the picture
 * moving, so no line burns in: all of it, a little smaller, wanders slowly
 * round the screen (vp_dvg_set_view).
 *
 * A screensaver may play its own music instead: `music = app` in its
 * game.ini, then vp_audio as any game, vp_saver_next for the skips and
 * vp_saver_control for a track list.
 *
 * ON A PC (no menu) the SDK stands in: give the game a music file (Ogg or
 * WAV) or a folder of them on its command line, or in VP_SAVER_MUSIC; it
 * plays them in turn and analyses what it plays, with the beat map beside
 * each track (<track>.beats) when there is one. Esc quits.
 */
#ifndef VECTORPIE_VP_SAVER_H
#define VECTORPIE_VP_SAVER_H

#include "vp_music_feed.h"

#ifdef __cplusplus
extern "C" {
#endif

/* 1 when the cabinet started this game as its screensaver (VP_SAVER=1). */
int  vp_saver_active(void);

/* What is playing now (vp_music_feed.h): 1, else 0 (nothing playing, no
 * feed). Call it once per update or draw. */
int  vp_saver_music(vp_music_feed *out);

/* Ask for the next track. */
void vp_saver_skip(void);

/* A screensaver that plays its OWN music (game.ini: music = app): how many
 * times the player asked for the next track since the last call (the
 * cabinet's NEXT TRACK control; START 2 on a PC). Call it once per update
 * and skip that many tracks. The menu stops its own music while such a
 * screensaver runs, unless the owner turned it off (SCREENSAVER MUSIC OFF): the app then
 * has a silent sound device, so the picture still follows its own sound,
 * and the menu's music plays on. */
int  vp_saver_next(void);

/* The other controls the menu passes to a screensaver with its own music,
 * for a track list: TAB or SERVICE (VP_SAVER_LIST: open or close it), and
 * while it is open up, down and select. One per call, in order; 0 when none
 * is waiting. Call it in update() until it returns 0. The menu decides
 * which controls are passed: LIST opens the list (and closes it again),
 * SELECT closes it; any other control wakes the cabinet. */
enum {
    VP_SAVER_LIST = 1,
    VP_SAVER_UP,
    VP_SAVER_DOWN,
    VP_SAVER_SELECT
};
int  vp_saver_control(void);

#ifdef __cplusplus
}
#endif

#endif /* VECTORPIE_VP_SAVER_H */
