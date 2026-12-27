#include "m2c.h"

M2C_UNK func_0201e2f8();                            /* extern */
M2C_UNK func_0201e404();          /* extern */
s32 func_0201e450();                /* extern */
extern M2C_UNK data_020eb5b8;
extern M2C_UNK func_020236e0;

void func_0202346c(void) {
    if (M2C_FIELD(&data_020eb5b8, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_020eb5b8, u16 *, 0)    = 1U;
    M2C_FIELD(&data_020eb5b8, s32 *, 0xC)  = 0;
    M2C_FIELD(&data_020eb5b8, s32 *, 0x10) = 0;
    M2C_FIELD(&data_020eb5b8, s32 *, 0x28) = 0;
    M2C_FIELD(&data_020eb5b8, s32 *, 0x14) = 0;
    M2C_FIELD(&data_020eb5b8, s32 *, 0x18) = 0;
    func_0201e2f8();
    do {

    } while (func_0201e450(5, 1) == 0);
    func_0201e404(5, &func_020236e0);
}
