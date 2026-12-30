/* compiler: 2.0/sp1 */
#include "m2c.h"

extern u8 data_ov123_020df0e8[];

void WifiSetupSequencer_Ctor(u8 *arg0, s32 a1, s32 a2, s32 a3, s32 s0, s32 s1, s32 s2, s32 s3, s32 s4) {
    *(u8 **) arg0          = data_ov123_020df0e8;
    *(s32 *) (arg0 + 0x28) = 0;
    *(s32 *) (arg0 + 0x2C) = 0;
    *(s32 *) (arg0 + 0x30) = 0;
    *(s32 *) (arg0 + 4)    = a1;
    *(s32 *) (arg0 + 8)    = a2;
    *(s32 *) (arg0 + 0xC)  = a3;
    *(s32 *) (arg0 + 0x10) = s0;
    *(s32 *) (arg0 + 0x14) = s1;
    *(s32 *) (arg0 + 0x18) = s2;
    *(s32 *) (arg0 + 0x1C) = s3;
    *(s32 *) (arg0 + 0x24) = s4;
}
