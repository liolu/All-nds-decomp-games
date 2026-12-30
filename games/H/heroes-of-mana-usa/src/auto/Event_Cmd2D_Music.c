#include "game_state.h"
#include "m2c.h"
#include "ov119_state.h"

extern EventRunningObject *sEventRunState;
extern s32 sEventMusicId;
extern u8 gBgmVolumeTable[];
s32 Event_ReadOperandValue(s32);
void Sound_SetBgmVolume(u8, s32);
void Sound_LoadSoundSet(s32, s32);
void Sound_PlayBgm(s32);

void Event_Cmd2D_Music(void) {
    s32 r;
    if (sEventRunState->code[sEventRunState->pc_u16 + 1] == 0) {
        Sound_SetBgmVolume(0, Event_ReadOperandValue(2));
        sEventRunState->pc_u16 += 4;
        return;
    }
    r = Event_ReadOperandValue(2);
    if (r == -1) {
        r = sEventMusicId;
    }
    Sound_LoadSoundSet(r, 0);
    Sound_PlayBgm(r);
    Sound_SetBgmVolume(gBgmVolumeTable[gGameData->save->bgmVolume], Event_ReadOperandValue(4));
    sEventRunState->pc_u16 += 6;
}
