/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02023d3c();                     /* extern */
M2C_UNK func_0207ff44();                            /* extern */
M2C_UNK func_020ffc08();                            /* extern */
M2C_UNK func_02120130();                            /* extern */
extern s32 data_022d6428;

void func_020ff6d4(M2C_UNK arg0) {
    switch (data_022d6428) {                        /* irregular */
        case 0:
            func_020ffc08();
            func_02023d3c(arg0);
            return;
        case 6:
            func_02120130();
            func_0207ff44();
            return;
    }
}
