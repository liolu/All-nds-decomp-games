#include "m2c.h"

M2C_UNK func_020062a8();                   /* extern */
s32 func_02007db8();                                /* extern */
M2C_UNK func_0200afdc();                      /* extern */
s32 func_020cf030();                                /* extern */
M2C_UNK func_020cf09c();                         /* extern */
extern M2C_UNK data_020e1b7c;
extern M2C_UNK data_02100ee8;

void func_0200b03c(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x12) == 0) {
        return;
    }
    if (func_02007db8() != 0) {
        func_0200afdc(arg0);
        func_020062a8(&data_02100ee8);
    }
    if (func_020cf030() == 0) {
        return;
    }
    func_020cf09c((arg1 * 0x3C) + (s32) &data_020e1b7c);
}
