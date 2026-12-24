#include "m2c.h"

M2C_UNK func_020834d8();                            /* extern */
M2C_UNK func_02085b20();                      /* extern */
extern M2C_UNK data_02108c50;

void func_02083a48(void *arg0) {
    func_020834d8();
    if ((s32) M2C_FIELD(arg0, s16 *, 8) > 0) {
        func_02085b20(arg0);
    }
    M2C_FIELD(&data_02108c50, s32 *, 0x30C) = (s32) (M2C_FIELD(&data_02108c50, s32 *, 0x30C) & ~0x10);
}
