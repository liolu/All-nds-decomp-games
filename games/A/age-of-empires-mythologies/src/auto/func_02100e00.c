/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021013c0();                      /* extern */
M2C_UNK func_021018d8();                 /* extern */
u32 func_021239dc();                             /* extern */
s32 func_02123b8c();                   /* extern */
extern s32 data_02152e24;
extern s32 data_0216144c;

void func_02100e00(void *arg0) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r6;
    s32 temp_r7;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x80);
    if (temp_r4 > 0) {
        temp_r7 = data_02152e24;
        if ((u32) temp_r4 > func_021239dc(temp_r7)) {
            temp_r4_2 = M2C_FIELD(arg0, s32 *, 0x7C);
            temp_r6   = data_02152e24;
            if (func_02123b8c(temp_r4_2, temp_r6, func_021239dc(temp_r6)) == 0) {
                func_021018d8(arg0, temp_r4_2 + func_021239dc(temp_r7));
                M2C_FIELD(arg0, M2C_UNK(**)(void *, s32, s32, s32), 0x488)(arg0, 5, data_0216144c,
                                                                           M2C_FIELD(arg0, s32 *, 0x494));
            }
        }
    }
    M2C_FIELD(arg0, M2C_UNK(**)(void *, s32, s32, s32), 0x488)(arg0, 4, data_0216144c, M2C_FIELD(arg0, s32 *, 0x494));
    func_021013c0(arg0);
}
