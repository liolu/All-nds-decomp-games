#include "m2c.h"

M2C_UNK func_020bf294();                            /* extern */
M2C_UNK func_02124ba4(M2C_UNK *, u16);              /* extern */
extern M2C_UNK data_022bd5dc;

void func_020f1cd0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x2C) == 0) {
        return;
    }
    func_020bf294();
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    func_02124ba4(&data_022bd5dc, M2C_FIELD(arg0, u16 *, 0x30));
}
