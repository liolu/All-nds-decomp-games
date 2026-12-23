/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0207ca90();              /* extern */
extern M2C_UNK data_020c4428;
extern M2C_UNK data_020c442a;

void func_020614d0(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        func_0207ca90(arg1, arg0 + 0x4E6);
        func_0207ca90(arg1, &data_020c442a);
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x4E6)       = 0;
    M2C_FIELD(&data_020c4428, s16 *, 2) = 0;
}
