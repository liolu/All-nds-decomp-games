/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020257b4();                            /* extern */
M2C_UNK func_02025818();                         /* extern */
M2C_UNK func_02025888();                         /* extern */

void func_020512e0(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 1:
            func_020257b4();
            return;
        case 2:
            func_02025888(0);
            return;
        case 3:
            func_02025818(0);
            return;
    }
}
