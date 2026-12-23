/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
M2C_UNK func_02011b8c();                            /* extern */
s32 func_02014720();                                /* extern */
M2C_UNK func_02014850();               /* extern */
M2C_UNK func_02024d78();              /* extern */
M2C_UNK func_0205bdf4();          /* extern */
s32 func_0205ce54();                                /* extern */
extern M2C_UNK data_021118a8;
extern M2C_UNK data_021118ec;

void func_0205ca4c(void) {
    if (func_0205ce54() & 1) {
        func_02011b48();
        func_02011b8c();
        func_02014850(func_02014720(), 1, 2);
        func_02024d78(M2C_FIELD(&data_021118a8, s32 *, 0xC), &data_021118ec);
        func_0205bdf4(M2C_FIELD(&data_021118a8, s32 *, 0xC), 8, 3, 4);
        M2C_FIELD(&data_021118a8, s32 *, 0) = 6;
    }
}
