#include "m2c.h"

M2C_UNK func_02060fec();                            /* extern */
M2C_UNK func_0206109c();                            /* extern */

void func_02060fc0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 8) = arg1;
    switch (arg1) {                                 /* irregular */
        case 0:
            func_02060fec();
            return;
        case 1:
            func_0206109c();
            return;
    }
}
