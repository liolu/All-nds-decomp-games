/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02051720();                /* extern */
M2C_UNK func_0208ebf4();                            /* extern */
M2C_UNK func_0209047c(); /* extern */
s32 func_020906e8();                    /* extern */
M2C_UNK func_02091234();                /* extern */
M2C_UNK func_020914e8();                         /* extern */
M2C_UNK func_02092530();                         /* extern */
M2C_UNK func_02092604();                /* extern */
extern M2C_UNK data_020cfb6c;
extern M2C_UNK data_020cfb88;

void func_02055c48(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK var_r4;

    if (arg1 != 0) {
        var_r4 = 0x140000;
    } else {
        var_r4 = 0x50000;
    }
    M2C_FIELD(arg0, s32 *, 0) = func_02051720(var_r4, -0x20);
    func_0208ebf4();
    M2C_FIELD(arg0, s32 *, 4) = func_020906e8(M2C_FIELD(arg0, s32 *, 0), var_r4);
    if (arg1 != 0) {
        func_0209047c(arg0 + 8, &data_020cfb6c, M2C_FIELD(arg0, s32 *, 4), 0);
    } else {
        func_0209047c(arg0 + 8, &data_020cfb88, M2C_FIELD(arg0, s32 *, 4), 0);
    }
    func_020914e8(M2C_FIELD(arg0, s32 *, 4));
    if (arg2 != 0) {
        func_02092604(0xA, M2C_FIELD(arg0, s32 *, 4));
    } else {
        func_02092530(M2C_FIELD(arg0, s32 *, 4));
    }
    func_02091234(0, M2C_FIELD(arg0, s32 *, 4));
}
