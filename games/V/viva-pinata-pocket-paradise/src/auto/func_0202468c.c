/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0207f830();                    /* extern */
M2C_UNK func_0207f844();                    /* extern */
M2C_UNK func_0207f858();                    /* extern */
M2C_UNK func_0207f86c();                    /* extern */

void func_0202468c(u32 arg0, s32 arg1) {
    switch (arg0) {
        case 4:
            func_0207f830(arg1, 4);
            return;
        case 3:
            func_0207f844(arg1, 3);
            return;
        case 2:
            func_0207f858(arg1, 2);
            return;
        case 1:
            func_0207f86c(arg1, 1);
        /* fallthrough */
        default:
            return;
    }
}
