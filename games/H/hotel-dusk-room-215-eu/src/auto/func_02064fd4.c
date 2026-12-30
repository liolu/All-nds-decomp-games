#include "m2c.h"

M2C_UNK func_0209952c();           /* extern */
s32 func_02099548();               /* extern */
extern M2C_UNK data_02102d5c;
extern M2C_UNK data_02113694;

void func_02064fd4(void *arg0) {
    if ((M2C_FIELD(&data_02102d5c, s32 *, 0x44C) != 0) && (M2C_FIELD(arg0, s32 *, 0x134) != 0)) {
        if (func_02099548(&data_02113694, arg0 + 0x184) != 0) {
            return;
        }
        func_0209952c(&data_02113694, arg0 + 0x184);
        M2C_FIELD(arg0, s16 *, 0x176) = 1;
    }
}
