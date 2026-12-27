#include "m2c.h"

M2C_UNK func_ov002_0217824c();                      /* extern */
M2C_UNK func_ov002_021782f8();                      /* extern */

void func_ov002_02178220(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
    switch (arg1) {                                 /* irregular */
        case 0:
            func_ov002_0217824c();
            return;
        case 1:
            func_ov002_021782f8();
            return;
    }
}
