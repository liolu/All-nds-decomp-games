#include "m2c.h"
#include "ov123_state.h"
typedef struct P2 {
    u16 x;
    u16 y;
} P2;
extern u8 sDialogButtonBlockIds[][2];
extern u8 sDialogButtonSlots[][2];
extern P2 data_ov123_020d8418[][2];
s32 WifiSetupOamBlock_GetOam(void *, s32);
void WifiSetupOamTemplate_Copy(s32, s32, s32);
void WifiSetupOamBlock_SetPosition(void *, s32, s32, s32);
void WifiSetupOamBlock_SetPriority(void *, s32, s32);
void WifiSetupDialog_PressButton(s32 n) {
    s32 t = WifiSetupOamBlock_GetOam(sDialog->buttonOams[n], 0);
    WifiSetupOamTemplate_Copy(0, sDialogButtonBlockIds[sDialog->dialogType][n] + 1, t);
    WifiSetupOamBlock_SetPosition(sDialog->buttonOams[n], -1,
                                  data_ov123_020d8418[sDialog->dialogType][sDialogButtonSlots[sDialog->dialogType][n]].x,
                                  data_ov123_020d8418[sDialog->dialogType][sDialogButtonSlots[sDialog->dialogType][n]].y);
    WifiSetupOamBlock_SetPriority(sDialog->buttonOams[n], -1, 0);
}
