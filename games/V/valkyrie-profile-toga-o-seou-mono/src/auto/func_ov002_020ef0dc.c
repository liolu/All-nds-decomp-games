/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern s16 data_ov002_020f2768[];
extern const s32 data_ov002_020f2778[];

void func_ov002_020ef0dc(void *arg0, s32 arg1) {
    if (arg1 >= 5) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x3C) = arg1;
    M2C_FIELD(arg0, s16 *, 0x40) = 0;
    M2C_FIELD(arg0, s16 *, 0x42) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x3C) == 0) {
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x42) = (s16) data_ov002_020f2768[arg1];
    M2C_FIELD(arg0, s32 *, 0x44) = (s32) data_ov002_020f2778[arg1];
}
