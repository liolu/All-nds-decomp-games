#include "m2c.h"

M2C_UNK func_02057084();            /* extern */
M2C_UNK func_02058320();   /* extern */
M2C_UNK func_02069354();                /* extern */

void func_ov002_0216f45c(void *arg0, s32 arg1) {
    func_02069354(M2C_FIELD(arg0, s32 *, 0x30), 0);
    switch (arg1) {                                 /* irregular */
        case 0:
            func_02057084(0x65, 2);
            func_02058320(6, 4, 1);
            func_02058320(6, 4, 0);
            M2C_FIELD(arg0, s8 *, 8) = 1;
            return;
        case 1:
            func_02057084(0x66, 2);
            M2C_FIELD(arg0, s8 *, 8) = 7;
            return;
    }
}
