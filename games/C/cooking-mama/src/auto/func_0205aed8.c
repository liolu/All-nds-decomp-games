/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
s32 func_020197fc();
s32 func_02019818();
s32 func_02019808();
extern M2C_UNK *data_02111ce8;
extern void *data_02111cf0;
extern M2C_UNK func_02019c34;

void func_0205aed8(void) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;
    s32 temp_lr;

    temp_r4 = func_0202f368();
    temp_r0 = func_020197fc();
    if (M2C_FIELD(temp_r4, s32 *, 0x34) == 0x14) {
        if (M2C_FIELD(temp_r0, s16 *, 0x16) == 4) {
            M2C_FIELD(temp_r0, u8 *, 0x32) = (u8) M2C_FIELD(temp_r0, u8 *, 0x30);
            if (M2C_FIELD(temp_r4, s32 *, 0x30) == M2C_FIELD(data_02111cf0, u16 *, 0x10)) {
                if (M2C_FIELD(temp_r0, u8 *, 0x30) == (M2C_FIELD(temp_r0, u8 *, 0x31) - 1)) {
                    M2C_FIELD(temp_r0, s16 *, 0x34) = 2;
                }
                func_02019818(0);
            } else {
                M2C_FIELD(temp_r0, s16 *, 0x34) = 1;
                func_02019818(2, 1);
            }
        } else {
            temp_r0_2 = M2C_FIELD(temp_r4, s32 *, 0x30);
            temp_lr   = M2C_FIELD(data_02111cf0, u16 *, 0x10);
            if ((temp_r0_2 == temp_lr) && ((s32) M2C_FIELD(temp_r4, s32 *, 0x3C) >= (s32) ((temp_lr * 8) / 10))) {
                func_02019818(0);
            } else if (temp_r0_2 >= (s32) ((temp_lr * 8) / 10)) {
                func_02019818(1);
            } else {
                func_02019818(2);
            }
        }
    }
    M2C_FIELD(temp_r4, s32 *, 0x34) += 1;
    if (func_02019808() == 3) {
        data_02111ce8                   = &func_02019c34;
        M2C_FIELD(temp_r4, s32 *, 0x10) = 1;
    }
}
