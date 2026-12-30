/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern s32 WifiSetupStream_ReadU16(void *);
extern s32 WifiSetupStream_ReadU32(void *);
extern u8 *WifiSetupStream_TakeBytes(void *, s32);
extern s16 WifiSetupText_ConvertChar(u16);

void WifiSetupMessages_Deserialize(u8 *arg0, void *arg1) {
    s32 i;
    u8 *temp_r0;

    temp_r0               = WifiSetupStream_TakeBytes(arg1, 8);
    *(u16 *) (arg0 + 4)   = *(u16 *) (temp_r0 + 0);
    arg0[6]               = temp_r0[2];
    arg0[7]               = temp_r0[3];
    *(u16 *) (arg0 + 8)   = *(u16 *) (temp_r0 + 4);
    arg0[0xA]             = temp_r0[6];
    arg0[0xB]             = temp_r0[7];
    *(s32 *) (arg0 + 0xC) = WifiSetupStream_ReadU32(arg1);
    for (i = 0; i < 0x100; i++) {
        ((s16 *) (arg0 + 0x10))[i] = WifiSetupText_ConvertChar((u16) WifiSetupStream_ReadU16(arg1));
    }
    *(s32 *) (arg0 + 0x210) = WifiSetupStream_ReadU32(arg1);
    for (i = 0; i < 0x100; i++) {
        ((s16 *) (arg0 + 0x214))[i] = WifiSetupText_ConvertChar((u16) WifiSetupStream_ReadU16(arg1));
    }
}
