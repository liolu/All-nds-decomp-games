/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020187cc();                         /* extern */
M2C_UNK func_020187d8();                            /* extern */
s32 func_020190fc();                                /* extern */
s32 func_0213dfec();                       /* extern */
extern M2C_UNK data_021714a0;
extern M2C_UNK data_021770c0;

void func_02019600(void) {
    if ((M2C_FIELD(&data_021714a0, s32 *, 0x34) == 5) && (func_0213dfec(&data_021770c0) != 0)) {
        func_020187d8();
    }
    if (func_020190fc() == 0) {
        func_020187cc(0xA);
    }
}
