/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02012f44();                            /* extern */
M2C_UNK func_02013820();                            /* extern */
M2C_UNK func_0201384c();                            /* extern */

void func_02012f24(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 3:
            func_0201384c();
            return;
        case 2:
            func_02013820();
            return;
        case 0:
            func_02012f44();
            return;
    }
}
