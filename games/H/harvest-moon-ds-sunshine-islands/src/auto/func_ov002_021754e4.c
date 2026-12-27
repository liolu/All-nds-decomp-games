#include "m2c.h"

M2C_UNK func_ov002_02175520();                      /* extern */
M2C_UNK func_ov002_021758a4();                      /* extern */
M2C_UNK func_ov002_02175d3c();                      /* extern */

void func_ov002_021754e4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
    switch (arg1) {                                 /* irregular */
        case 0:
            func_ov002_02175520();
            return;
        case 1:
            func_ov002_021758a4();
            return;
        case 2:
            func_ov002_02175d3c();
            return;
    }
}
