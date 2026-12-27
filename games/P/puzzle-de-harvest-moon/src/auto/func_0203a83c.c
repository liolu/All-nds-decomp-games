#include "m2c.h"

M2C_UNK func_02025a50();                         /* extern */
M2C_UNK func_0203a82c();                            /* extern */

void func_0203a83c(void *arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 3:
            func_0203a82c();
            return;
        case 1:
            func_02025a50(M2C_FIELD(arg0, s32 *, 0x16C));
            return;
    }
}
