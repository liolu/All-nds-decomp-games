/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020e4ecc(); /* extern */
M2C_UNK func_020e5314(); /* extern */
M2C_UNK func_020e558c();              /* extern */
extern M2C_UNK data_021492a4;
extern M2C_UNK func_020a8cc8;
extern M2C_UNK func_020a8d18;

void func_020a8c08(void *arg0, M2C_UNK arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_020e4ecc(arg0, arg1, 0x2CCD, M2C_FIELD(&data_021492a4, s32 *, 0x10), M2C_FIELD(&data_021492a4, s32 *, 4), 0x2000,
                  0x2000, arg2, arg3);
    func_020e558c(&func_020a8d18, 0);
    func_020e5314(arg4, 0, &func_020a8cc8, arg0);
    M2C_FIELD(arg0, s32 *, 0xE10) = 3;
}
