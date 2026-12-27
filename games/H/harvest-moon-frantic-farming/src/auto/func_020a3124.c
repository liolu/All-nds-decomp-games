#include "m2c.h"

M2C_UNK func_02035e10();                         /* extern */
M2C_UNK func_02035fa4();                         /* extern */
M2C_UNK func_0207cdf8();                         /* extern */

void func_020a3124(void *arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 3:
            func_0207cdf8(M2C_FIELD(arg0, s32 *, 0x84));
            func_02035e10(M2C_FIELD(arg0, s32 *, 0x88));
            return;
        case 5:
            func_02035fa4(M2C_FIELD(arg0, s32 *, 0x88));
            return;
    }
}
