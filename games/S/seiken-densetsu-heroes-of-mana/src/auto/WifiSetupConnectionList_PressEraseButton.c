#include "m2c.h"

s32 WifiSetupOamBlock_GetOam(void *, s32);
void WifiSetupOamTemplate_Copy(s32, s32, s32);
void WifiSetupOamBlock_SetPosition(void *, s32, u16, u16);
void WifiSetupOamBlock_SetPriority(void *, s32, s32);
extern u8 sConnListCursor;
extern void *sConnList;
extern u16 data_ov123_020d39a8[];

void WifiSetupConnectionList_PressEraseButton(void) {
    s32 r4;
    s32 k;
    s32 *ent;

    r4  = sConnListCursor - 4;
    ent = (s32 *) ((u8 *) sConnList + r4 * 4);
    WifiSetupOamTemplate_Copy(0, 0x32, WifiSetupOamBlock_GetOam((void *) ent[4], 0));
    k   = (r4 + 3) * 2;
    ent = (s32 *) ((u8 *) sConnList + r4 * 4);
    WifiSetupOamBlock_SetPosition((void *) ent[4], -1, data_ov123_020d39a8[k], data_ov123_020d39a8[k + 1]);
    ent = (s32 *) ((u8 *) sConnList + r4 * 4);
    WifiSetupOamBlock_SetPriority((void *) ent[4], -1, 3);
}
