/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200176c();                         /* extern */
s32 func_02005260();                                /* extern */
s32 func_02005274();                                /* extern */
s32 func_02005288();                                /* extern */
M2C_UNK func_02025904();                 /* extern */
M2C_UNK func_02025910();                 /* extern */
M2C_UNK func_0202591c();                 /* extern */
extern M2C_UNK data_020a90c8;

void func_02020afc(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 temp_r7;

    temp_r5 = *((M2C_UNK *) ((s8 *) &data_020a90c8 + (M2C_FIELD(arg0, s32 *, 0x660) * 4)));
    func_0200176c(temp_r5);
    temp_r6 = func_02005260();
    func_0200176c(temp_r5);
    temp_r7 = func_02005274();
    func_0200176c(temp_r5);
    temp_r5_2 = func_02005288();
    func_02025904(arg0 + 0x69C, temp_r6);
    func_02025910(arg0 + 0x69C, temp_r7);
    func_0202591c(arg0 + 0x69C, temp_r5_2);
}
