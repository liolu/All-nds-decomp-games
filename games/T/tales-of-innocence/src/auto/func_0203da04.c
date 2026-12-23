/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
s32 func_02011b60();                                /* extern */
M2C_UNK func_02011b8c();                            /* extern */
s32 func_02014720();                                /* extern */
M2C_UNK func_02014850();               /* extern */
s32 func_02014cd8();                        /* extern */
M2C_UNK func_0203dda4();                      /* extern */
M2C_UNK func_0203df78();                      /* extern */
M2C_UNK func_0203e030();                      /* extern */
M2C_UNK func_0203e07c();                      /* extern */
M2C_UNK func_0205ba88();                            /* extern */

s32 func_0203da04(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x3C) != 2) {
        do {
            func_02011b48();
            if (func_02014cd8(func_02011b60(), 1) != 0) {
                func_02011b48();
                func_02011b8c();
                func_02014850(func_02014720(), 1, 1);
                func_0203df78(arg0);
            } else {
                func_02011b48();
                if (func_02014cd8(func_02011b60(), 2) != 0) {
                    func_02011b48();
                    func_02011b8c();
                    func_02014850(func_02014720(), 1, 3);
                    func_0203e030(arg0);
                } else {
                    func_0203dda4(arg0);
                }
            }
            func_0203e07c(arg0);
            func_0205ba88();
        } while (M2C_FIELD(arg0, s32 *, 0x3C) != 2);
    }
    return M2C_FIELD(arg0, s32 *, 0x44);
}
