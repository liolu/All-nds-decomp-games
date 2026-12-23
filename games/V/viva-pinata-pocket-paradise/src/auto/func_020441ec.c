/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0202591c();                                /* extern */
M2C_UNK func_02044710();                 /* extern */
s32 func_020829b8();                             /* extern */
extern M2C_UNK data_020b0924;
extern M2C_UNK data_020c3948;

void func_020441ec(void *arg0) {
    if ((*((M2C_UNK *) ((s8 *) &data_020b0924 + (M2C_FIELD(arg0, s32 *, 0) * 4))) != 0) &&
        (M2C_FIELD(arg0, s32 *, 0x24) == 0)) {
        if ((M2C_FIELD(&data_020c3948, s32 *, 0x38) == 0) ||
            (func_020829b8((u16) M2C_FIELD(&data_020c3948, s32 *, 0x38)) == 0)) {
            M2C_FIELD(&data_020c3948, s32 *, 0x38) = func_0202591c();
        }
        func_02044710(arg0, 4);
    }
}
