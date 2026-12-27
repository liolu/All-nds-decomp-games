#include "m2c.h"

M2C_UNK func_02035e8c();            /* extern */
M2C_UNK func_02044834();                /* extern */

void func_020aa948(void *arg0, s32 arg1) {
    func_02044834(M2C_FIELD(arg0, s32 *, 0x14), 0);
    switch (arg1) {                                 /* irregular */
        case 0:
            func_02035e8c(0x65, 2);
            M2C_FIELD(arg0, s8 *, 4) = 1;
            return;
        case 1:
            func_02035e8c(0x66, 2);
            M2C_FIELD(arg0, s8 *, 4) = 2;
            return;
    }
}
