/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02065f28();                      /* extern */
M2C_UNK func_020cd30c();                    /* extern */
s32 func_020cd548();                        /* extern */
M2C_UNK func_020cfe4c();                            /* extern */
s32 func_020d0ab0();                        /* extern */
M2C_UNK func_020d0bc8();                    /* extern */
M2C_UNK func_020d0d58();                    /* extern */
s32 func_020d0f84();                                /* extern */
extern s32 data_0213f84c;

void func_020640ec(s32 arg0, void *arg1) {
    s32 temp_r0;

    if (func_020cd548(data_0213f84c, M2C_FIELD(arg1, s32 *, 0x5C)) != 0) {
        func_020cd30c(data_0213f84c, M2C_FIELD(arg1, s32 *, 0x5C));
    }
    temp_r0 = func_020d0ab0(func_020d0f84(), M2C_FIELD(arg1, s32 *, 0x4C));
    if (temp_r0 >= 0) {
        func_020d0bc8(func_020d0f84(), temp_r0);
        func_020cfe4c();
        func_020d0d58(func_020d0f84(), temp_r0);
    }
    func_02065f28(arg1);
}
