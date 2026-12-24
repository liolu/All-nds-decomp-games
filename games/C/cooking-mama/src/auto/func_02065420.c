/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
s32 func_020197fc();
s32 func_02019818();
s32 func_02019808();
extern M2C_UNK *data_02112acc;
extern M2C_UNK func_02019c34;

void func_02065420(void) {
    s32 temp_ip;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;

    temp_r4 = func_0202f368();
    temp_r0 = func_020197fc();
    if (M2C_FIELD(temp_r4, s32 *, 0x58) == 0) {
        if (M2C_FIELD(temp_r0, s16 *, 0x16) == 4) {
            M2C_FIELD(temp_r0, s8 *, 0x32)  = (s8) M2C_FIELD(temp_r4, s32 *, 0x54);
            M2C_FIELD(temp_r0, s16 *, 0x34) = 2;
            func_02019818(0, 2);
        } else {
            temp_r0_2 = M2C_FIELD(temp_r4, s32 *, 0x5c);
            temp_ip   = M2C_FIELD(temp_r4, s32 *, 0x54);
            if (temp_ip == temp_r0_2) {
                func_02019818(0);
            } else if (temp_ip >= (s32) ((temp_r0_2 * 8) / 10)) {
                func_02019818(1);
            } else {
                func_02019818(2);
            }
        }
    }
    M2C_FIELD(temp_r4, s32 *, 0x58) += 1;
    if (func_02019808() == 3) {
        data_02112acc                   = &func_02019c34;
        M2C_FIELD(temp_r4, s32 *, 0x10) = 1;
    }
}
