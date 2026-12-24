#include "m2c.h"

M2C_UNK func_02044ec4(M2C_UNK);                     /* extern */
M2C_UNK func_0209b118(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_020a0aac(s32, M2C_UNK);                /* extern */
s32 func_020a0b2c(s32, M2C_UNK);                    /* extern */
M2C_UNK func_020a1480(s32, M2C_UNK);                /* extern */
s32 func_020a1884();                                /* extern */
M2C_UNK func_020a2934();                            /* extern */
extern M2C_UNK data_020d61c0;

void func_02044810(M2C_UNK arg0) {
    if (func_020a0b2c(M2C_FIELD(&data_020d61c0, s32 *, 8), arg0) == 0) {
        func_020a0aac(M2C_FIELD(&data_020d61c0, s32 *, 8), arg0);
    }
    func_02044ec4(arg0);
    func_020a1480(func_020a1884(), 0);
    func_020a2934();
    func_0209b118(0xA, 0);
    func_020a2934();
    func_0209b118(0xB, 0);
}
