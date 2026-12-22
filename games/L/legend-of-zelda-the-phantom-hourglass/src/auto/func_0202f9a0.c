#include "m2c.h"

s32 func_0202d7ac();                       /* extern */
M2C_UNK func_0202f8e8();                            /* extern */
M2C_UNK func_0202f918();                     /* extern */
extern u16 data_027e05f8;
extern M2C_UNK data_027e071c;

void func_0202f9a0(void *arg0, M2C_UNK arg1) {
    if (M2C_FIELD(arg0, u8 *, 1) != 0) {
        func_0202f8e8();
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0) != 0) {
        if (!(data_027e05f8 & 8)) {
            return;
        }
        if (!(data_027e05f8 & 4)) {
            return;
        }
        if (!(data_027e05f8 & 0x200)) {
            return;
        }
        if (!(data_027e05f8 & 0x100)) {
            return;
        }
        func_0202f918(arg1);
        return;
    }
    if ((func_0202d7ac(&data_027e071c) == 0) && (data_027e05f8 == 0)) {
        M2C_FIELD(arg0, u8 *, 0) = 1U;
    }
}
