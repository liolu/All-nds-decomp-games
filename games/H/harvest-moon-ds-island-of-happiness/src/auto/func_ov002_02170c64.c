#include "m2c.h"

M2C_UNK func_0203e474();                    /* extern */
M2C_UNK func_ov002_02172700();          /* extern */

void func_ov002_02170c64(void *arg0, s8 arg1) {
    M2C_UNK var_r1;
    M2C_UNK var_r4;

    var_r1                      = 0;
    var_r4                      = 0;
    M2C_FIELD(arg0, s8 *, 0x4D) = arg1;
    switch (arg1) {                                 /* irregular */
        case 1:
            var_r4 = 1;
            break;
        case 0:
            var_r1 = 1;
            break;
    }
    func_ov002_02172700(M2C_FIELD(arg0, s32 *, 0x5C), var_r1);
    func_ov002_02172700(M2C_FIELD(arg0, s32 *, 0x5C) + 0x14, var_r4);
    func_0203e474(M2C_FIELD(arg0, s32 *, 0x68), (u16) arg1);
}
