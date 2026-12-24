/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
s32 func_0206cb6c();
s32 func_02019808();
void *func_020197fc();                              /* extern */
M2C_UNK func_02019818();                     /* extern */
extern M2C_UNK *data_02113a18;
extern void *data_02113a20;
extern M2C_UNK func_02019c34;

void func_0206ef28(void) {
    s32 temp_r4_2;
    s32 temp_r5;
    s32 temp_r0;
    void *temp_r4;

    temp_r5 = func_0202f368();
    temp_r4 = func_020197fc();
    if (func_0206cb6c() == 0) {
        return;
    }
    if (M2C_FIELD(temp_r5, s32 *, 0x4C) == 0xA) {
        if (M2C_FIELD(temp_r4, s16 *, 0x16) == 4) {
            M2C_FIELD(temp_r4, u8 *, 0x32) = (u8) M2C_FIELD(temp_r4, u8 *, 0x30);
            if (M2C_FIELD(temp_r5, s32 *, 0x48) == M2C_FIELD(data_02113a20, u16 *, 0x1C)) {
                if (M2C_FIELD(temp_r4, u8 *, 0x30) == (M2C_FIELD(temp_r4, u8 *, 0x31) - 1)) {
                    M2C_FIELD(temp_r4, s16 *, 0x34) = 2;
                }
                func_02019818(0);
            } else {
                M2C_FIELD(temp_r4, s16 *, 0x34) = 1;
                func_02019818(2, 1);
            }
        } else {
            temp_r4_2 = M2C_FIELD(temp_r5, s32 *, 0x48);
            temp_r0   = M2C_FIELD(data_02113a20, u16 *, 0x1C);
            if (temp_r4_2 == temp_r0) {
                func_02019818(0);
            } else if (temp_r4_2 >= (s32) ((temp_r0 * 8) / 10)) {
                func_02019818(1);
            } else {
                func_02019818(2);
            }
        }
    }
    M2C_FIELD(temp_r5, s32 *, 0x4C) += 1;
    if (func_02019808() == 3) {
        data_02113a18                   = &func_02019c34;
        M2C_FIELD(temp_r5, s32 *, 0x10) = 1;
    }
}
