/* compiler: 2.0/sp1p5 */
/* near: 8 diffs with profile "2.0/sp1p5 -O4,s" */
#include "m2c.h"

extern s32 WifiSetupStream_ReadU16(void *);
extern s32 WifiSetupStream_ReadU32(void *);
extern u8 *WifiSetupStream_TakeBytes(void *, s32);
extern s16 WifiSetupText_ConvertChar(u16);

void WifiSetupMessages_Deserialize(u8 *arg0, void *arg1) {
    u8 *row2;
    s32 i2;
    s32 j2;
    u8 *row;
    s32 i;
    s16 v;
    s32 j;
    u8 *temp_r0;

    temp_r0               = WifiSetupStream_TakeBytes(arg1, 8);
    *(u16 *) (arg0 + 4)   = *(u16 *) (temp_r0 + 0);
    arg0[6]               = temp_r0[2];
    arg0[7]               = temp_r0[3];
    *(u16 *) (arg0 + 8)   = *(u16 *) (temp_r0 + 4);
    arg0[0xA]             = temp_r0[6];
    arg0[0xB]             = temp_r0[7];
    *(s32 *) (arg0 + 0xC) = WifiSetupStream_ReadU32(arg1);
    i                     = 0;
    do {
        j = 0;

        do {
            v                                    = WifiSetupText_ConvertChar((u16) WifiSetupStream_ReadU16(arg1));
            ((s16(*)[0x100])(arg0 + 0x10))[i][j] = v;
            j += 1;
        } while (j < 0x100);
        i += 1;
    } while (i < 6);
    *(s32 *) (arg0 + 0xC10) = WifiSetupStream_ReadU32(arg1);
    i2                      = 0;
    do {
        j2 = 0;

        do {
            v                                       = WifiSetupText_ConvertChar((u16) WifiSetupStream_ReadU16(arg1));
            ((s16(*)[0x100])(arg0 + 0xC14))[i2][j2] = v;
            j2 += 1;
        } while (j2 < 0x100);
        i2 += 1;
    } while (i2 < 6);
}
