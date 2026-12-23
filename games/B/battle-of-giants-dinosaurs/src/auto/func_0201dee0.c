/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02003940();                      /* extern */
M2C_UNK func_02003f8c();            /* extern */
M2C_UNK func_0201b894();                      /* extern */
extern void *data_020c1764;

void func_0201dee0(s32 arg0, void *arg1) {
    if (arg0 == 0) {
        func_02003940(data_020c1764);
        M2C_FIELD(data_020c1764, s32 *, 0x1244) = (s32) M2C_FIELD(arg1, s32 *, 0xC54);
        func_0201b894(arg1);
    } else if (M2C_FIELD(arg1, u8 *, 0xC58) != 0) {
        func_02003f8c(data_020c1764, 0, 0);
    }
    M2C_FIELD(arg1, s32 *, 0x4C) = 1;
}
