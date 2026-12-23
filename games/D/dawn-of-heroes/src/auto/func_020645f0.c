/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0206e650(); /* extern */
extern M2C_UNK data_020c44cc;
extern M2C_UNK func_02064e54;

void func_020645f0(M2C_UNK arg0, s32 *arg1) {
    if (M2C_FIELD(M2C_FIELD(&data_020c44cc, void **, 0xC), s32 *, 0x18) != 0) {
        func_0206e650(arg0, *arg1, 0, 0, &func_02064e54, 0);
    }
}
