/* compiler: 1.2/sp3 */
#include "m2c.h"
void WifiSetupCursor_Hide(void);
s32 WifiSetupOamTemplate_AllocBlock(s32, u8, s32);
void WifiSetupOamBlock_SetPriority(s32, s32, s32);
void WifiSetupOamBlock_SetPosition(s32, s32, s32, s32);
extern u8 data_ov123_020d79f8[];
extern s32 *data_ov123_020e45b0;
void WifiSetupCursor_ShowPair(s32 n, s32 a, s32 b, s32 c) {
    s32 i;
    u8 *t;
    WifiSetupCursor_Hide();
    t = data_ov123_020d79f8 + n * 2;
    for (i = 0; i < 2; i++, t++) {
        data_ov123_020e45b0[i] = WifiSetupOamTemplate_AllocBlock(0, *t, 1);
        WifiSetupOamBlock_SetPriority(data_ov123_020e45b0[i], -1, 1);
    }
    WifiSetupOamBlock_SetPosition(data_ov123_020e45b0[0], -1, a, c);
    WifiSetupOamBlock_SetPosition(data_ov123_020e45b0[1], -1, b, c);
}
