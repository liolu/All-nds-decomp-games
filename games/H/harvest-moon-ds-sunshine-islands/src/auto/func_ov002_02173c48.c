#include "m2c.h"

M2C_UNK func_ov002_02173c74();                      /* extern */
M2C_UNK func_ov002_02173d24();                      /* extern */

void func_ov002_02173c48(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 8) = arg1;
    switch (arg1) {                                 /* irregular */
        case 0:
            func_ov002_02173c74();
            return;
        case 1:
            func_ov002_02173d24();
            return;
    }
}
