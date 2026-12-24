/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_02204b70();
void func_ov001_02206ee4();
void func_ov001_02211f00();
void func_ov001_02206f24();
extern M2C_UNK data_ov001_0221937c;
extern void *data_ov001_0221d8c0;
extern M2C_UNK func_ov001_0220ad54;
extern M2C_UNK func_ov001_0220aeec;
extern M2C_UNK func_ov001_0220b078;

void func_ov001_0220accc(void) {
    s32 sp8[2];
    s32 sp4[1];
    u8 temp_r0;

    (*(s32 *) sp8)           = M2C_FIELD(&data_ov001_0221937c, s32 *, 8);
    M2C_FIELD(sp8, s32 *, 4) = M2C_FIELD(&data_ov001_0221937c, s32 *, 0xC);
    if (func_ov001_02204b70() == 0) {
        temp_r0 = M2C_FIELD(data_ov001_0221d8c0, u8 *, 0x2A);
        if (temp_r0 == 0) {
            func_ov001_02206ee4((s32) &func_ov001_0220ad54);
            return;
        }
        if (temp_r0 == 2) {
            func_ov001_02211f00(6, 3, 1, -1, /* extra? */ 0);
            func_ov001_02206ee4((s32) &func_ov001_0220b078);
            return;
        }
        func_ov001_02206f24(0, (s32) sp4);
        func_ov001_02211f00((sp8)[(*(s32 *) sp4)], 2, 1, -1, /* extra? */ 0);
        func_ov001_02206ee4((s32) &func_ov001_0220aeec);
    }
}
