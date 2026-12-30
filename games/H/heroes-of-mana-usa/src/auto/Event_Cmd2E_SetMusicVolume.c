#include "game_state.h"
#include "m2c.h"
#include "ov119_state.h"
extern u8 gBgmVolumeTable[];
extern EventRunningObject *sEventRunState;
s32 Event_ReadOperandValue(s32);
void Sound_SetBgmVolume(s32, s32);
void Event_Cmd2E_SetMusicVolume(void) {
    s32 v = Event_ReadOperandValue(1);
    s32 m = gBgmVolumeTable[gGameData->save->bgmVolume];
    if (v > m) {
        v = m;
    }
    Sound_SetBgmVolume(v, Event_ReadOperandValue(3));
    sEventRunState->pc_u16 += 5;
}
