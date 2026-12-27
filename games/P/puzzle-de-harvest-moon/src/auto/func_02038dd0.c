#include "m2c.h"

M2C_UNK func_02025a50();                         /* extern */
M2C_UNK func_02038dc0();                            /* extern */

void func_02038dd0(void *arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 3:
            func_02038dc0();
            return;
        case 1:
            func_02025a50(M2C_FIELD(arg0, s32 *, 0x168));
            return;
    }
}
