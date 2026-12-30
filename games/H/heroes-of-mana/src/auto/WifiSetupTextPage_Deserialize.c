/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

s32 WifiSetupStream_ReadU16(s32);
s32 WifiSetupText_ConvertChar(s32);

void WifiSetupTextPage_Deserialize(u8 *arg0, s32 arg1) {
    s32 o;
    s32 i;
    s32 j;
    s32 t;

    o = 0;
    do {
        i = 0;
        do {
            j = 0;
            do {
                t                                       = (u16) WifiSetupStream_ReadU16(arg1);
                *(u16 *) (arg0 + i * 0x200 + j * 2 + 4) = (u16) WifiSetupText_ConvertChar(t);
                j++;
            } while (j < 0x100);
            i++;
        } while (i < 5);
        arg0 += 0xA00;
        o++;
    } while (o < 6);
}
