/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020013e8(M2C_UNK);                     /* extern */
s32 func_02008f2c(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_0208dc98();                            /* extern */
extern s32 data_020d9260;

void func_0208df40(void) {
    if (data_020d9260 == 0) {
        func_0208dc98();
    }
    if (func_02008f2c(1, 0, 0x100, 0, 0xC0) != 0) {
        func_020013e8(1);
    }
    data_020d9260 += 1;
}
