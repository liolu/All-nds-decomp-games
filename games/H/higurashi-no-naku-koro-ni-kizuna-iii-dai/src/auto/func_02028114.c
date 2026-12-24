#include "m2c.h"

s32 func_02000f64();
extern s32 data_0210f224;
extern s32 data_0210f228;
extern s32 data_0210f244;
extern s32 data_0210f254;
extern s32 data_0210f264;
s32 func_02028114(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r1_2;
    temp_r1_2 = arg0 - ((s16) data_0210f224);
    temp_r1   = arg1 - ((s16) data_0210f228);
    temp_r0   = func_02000f64(((temp_r1_2 * temp_r1_2) + (temp_r1 * temp_r1)) << 0xC);
    if (arg2 >= ((s32) (((s32) (temp_r0 + (((u32) (temp_r0 >> 0xB)) >> 0x14))) >> 0xC))) {
        if (data_0210f244 != 0) {
            return 7;
        }
        if (data_0210f254 != 0) {
            return 6;
        }
        if (data_0210f264 != 0) {
            return 4;
        }
    }
    return 0;
}
