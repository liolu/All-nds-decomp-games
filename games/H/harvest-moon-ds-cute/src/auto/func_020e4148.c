#include "m2c.h"

M2C_UNK func_020b1df8();                            /* extern */
M2C_UNK func_02118990(M2C_UNK *, u16);              /* extern */
extern M2C_UNK data_022cc3c8;

void func_020e4148(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x2C) == 0) {
        return;
    }
    func_020b1df8();
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    func_02118990(&data_022cc3c8, M2C_FIELD(arg0, u16 *, 0x30));
}
