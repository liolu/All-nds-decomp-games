#include "m2c.h"

M2C_UNK func_01ffadf8();                            /* extern */
M2C_UNK func_0207c1c4();                            /* extern */
M2C_UNK func_0208db88();                            /* extern */
M2C_UNK func_0208db98();                            /* extern */
M2C_UNK func_0208e48c();                            /* extern */
M2C_UNK func_020917c0();                            /* extern */
M2C_UNK func_020917d0();                            /* extern */
s32 func_020a0b2c(s32, s32);                        /* extern */
M2C_UNK func_020a107c(s32, s32);                    /* extern */
s32 func_020a1220(s32, M2C_UNK, M2C_UNK);           /* extern */
M2C_UNK func_020a1548(s32, s32);                    /* extern */
s32 func_020a1884();                                /* extern */
extern M2C_UNK data_020d61c0;

void func_02072c78(void *arg0, s32 arg1) {
    if (arg1 == 0) {
        return;
    }
    func_0207c1c4();
    func_020a107c(func_020a1884(), arg1);
    func_0208db88();
    func_0208e48c();
    func_0208db98();
    func_0208e48c();
    func_020917c0();
    func_01ffadf8();
    func_020917d0();
    func_01ffadf8();
    func_020a1548(func_020a1884(), arg1);
    if (func_020a0b2c(M2C_FIELD(&data_020d61c0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0xC)) != 0) {
        return;
    }
    if (func_020a1220(func_020a1884(), 2, 1) != 0) {
        M2C_FIELD(arg0, s32 *, 8) = 2;
    }
}
