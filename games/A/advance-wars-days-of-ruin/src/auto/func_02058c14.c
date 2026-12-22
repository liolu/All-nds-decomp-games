#include "m2c.h"

M2C_UNK func_020377c4();                            /* extern */
M2C_UNK func_020496b8();                         /* extern */
M2C_UNK func_020496cc();                /* extern */
M2C_UNK func_0205954c();                            /* extern */
extern s32 data_020ff43c;
extern M2C_UNK data_0213dce0;

void func_02058c14(void) {
    if (data_020ff43c != -1) {
        func_020496cc(data_020ff43c, 2);
        func_020496b8(data_020ff43c);
    }
    data_020ff43c = -1;
    func_0205954c();
    if (M2C_FIELD(&data_0213dce0, s32 *, 0xC) == 0) {
        return;
    }
    func_020377c4();
    M2C_FIELD(&data_0213dce0, s32 *, 0xC)  = 0;
    M2C_FIELD(&data_0213dce0, s32 *, 0x2C) = 0;
    M2C_FIELD(&data_0213dce0, s32 *, 0)    = 0;
}
