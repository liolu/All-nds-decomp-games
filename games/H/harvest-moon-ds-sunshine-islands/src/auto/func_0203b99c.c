#include "m2c.h"

M2C_UNK func_0202b1d0();                /* extern */
M2C_UNK func_0202bc20();                    /* extern */
extern s32 data_020ec87c;

void func_0203b99c(void *arg0) {
    func_0202b1d0(M2C_FIELD(arg0, s32 *, 0xA4), 0x40);
    func_0202bc20(data_020ec87c, M2C_FIELD(arg0, s32 *, 0xA4));
}
