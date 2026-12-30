#include "m2c.h"

M2C_UNK func_02099490();           /* extern */
s32 func_020994ac();               /* extern */
extern M2C_UNK data_020ffcc0;
extern M2C_UNK data_021105f8;

void func_02064cac(void *arg0) {
    if ((M2C_FIELD(&data_020ffcc0, s32 *, 0x44C) != 0) && (M2C_FIELD(arg0, s32 *, 0x134) != 0)) {
        if (func_020994ac(&data_021105f8, arg0 + 0x184) != 0) {
            return;
        }
        func_02099490(&data_021105f8, arg0 + 0x184);
        M2C_FIELD(arg0, s16 *, 0x176) = 1;
    }
}
