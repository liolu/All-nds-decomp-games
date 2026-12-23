/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0205c0fc();          /* extern */
M2C_UNK func_0205c75c();                            /* extern */
s32 func_0205ce54();                                /* extern */
extern M2C_UNK data_021118a8;

void func_0205ca94(void) {
    if (func_0205ce54() & 1) {
        func_0205c75c();
        func_0205c0fc(M2C_FIELD(&data_021118a8, s32 *, 0xC), 8, 3, 5);
        M2C_FIELD(&data_021118a8, s32 *, 0) = 7;
    }
}
