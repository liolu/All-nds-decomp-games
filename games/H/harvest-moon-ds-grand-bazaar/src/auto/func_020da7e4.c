#include "m2c.h"

s32 func_020d25c4();                                /* extern */
M2C_UNK func_020d6c58();                   /* extern */
s32 func_020ed9b0(); /* extern */
extern M2C_UNK data_0227e2ac;
extern M2C_UNK func_020da82c;
extern M2C_UNK func_020dab04;

void func_020da7e4(void) {
    if (func_020d25c4() == -2) {
        return;
    }
    M2C_FIELD(&data_0227e2ac, s32 *, 4) = func_020ed9b0(1, &func_020dab04, 0, 0x78);
    func_020d6c58(&func_020da82c);
}
