/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff84d8();   /* extern */
M2C_UNK func_01ff91b0();            /* extern */
M2C_UNK func_02053330();              /* extern */
M2C_UNK func_020538ac();                 /* extern */
M2C_UNK func_020578dc();                      /* extern */
M2C_UNK func_020602d4();                      /* extern */
extern M2C_UNK data_021e1040;
extern M2C_UNK data_021e1a3c;

void func_0205765c(void *arg0, s32 arg1) {
    s32 sp8[1];
    s32 sp0[2];
    void *temp_r1;

    if (M2C_FIELD(arg0, u8 *, 0xDF) == 0) {
        temp_r1 = arg0 + 0xA0;
        func_01ff84d8(sp0, temp_r1, temp_r1);
        func_01ff91b0(sp8, sp0);
        if ((*(s32 *) sp8) <= 0x1000) {
            func_020538ac(arg0, arg1);
            if (M2C_FIELD(arg0, s32 *, 0xEC) != 0) {
                M2C_FIELD(arg0, s32 *, 0xBC)        = 0;
                M2C_FIELD(arg0, s32 *, 0xC0)        = 0;
                M2C_FIELD(&data_021e1040, s16 *, 6) = 0;
                M2C_FIELD(arg0, s8 *, 0xF8)         = 1;
                M2C_FIELD(arg0, u8 *, 0xDF)         = 1U;
                func_020578dc(arg0);
                func_020602d4(arg0 + 0x98);
                func_02053330(&data_021e1a3c, 0xA);
            }
        }
    }
}
