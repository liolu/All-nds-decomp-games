#include "m2c.h"

M2C_UNK func_ov002_02177a64();                      /* extern */
M2C_UNK func_ov002_02177af0();                      /* extern */
M2C_UNK func_ov002_02177cd4();                      /* extern */

void func_ov002_02177a28(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
    switch (arg1) {                                 /* irregular */
        case 1:
            func_ov002_02177a64();
            return;
        case 2:
            func_ov002_02177af0();
            return;
        case 3:
            func_ov002_02177cd4();
            return;
    }
}
