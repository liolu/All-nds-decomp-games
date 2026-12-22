#include "m2c.h"

M2C_UNK func_020e35cc();                            /* extern */
extern M2C_UNK data_0212dba0;
extern s32 data_02168ff4;

M2C_UNK **func_020e57f0(M2C_UNK **arg0) {
    *arg0 = &data_0212dba0;
    if (data_02168ff4 != 0) {
        func_020e35cc();
    }
    return arg0;
}
