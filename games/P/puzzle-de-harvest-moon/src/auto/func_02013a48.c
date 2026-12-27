#include "m2c.h"

M2C_UNK func_0201bfdc();                            /* extern */
M2C_UNK func_02025a50();                         /* extern */

void func_02013a48(void *arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 3:
            func_0201bfdc();
            return;
        case 1:
            func_02025a50(M2C_FIELD(arg0, s32 *, 0x1F8));
            return;
    }
}
