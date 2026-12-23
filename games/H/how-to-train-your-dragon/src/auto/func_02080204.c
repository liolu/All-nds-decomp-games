/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020801f0();                /* extern */

void func_02080204(M2C_UNK arg0, s32 *arg1) {
    s32 temp_r2;

    temp_r2 = *arg1;
    switch (temp_r2) {                              /* irregular */
        case 0x564E414D:
            func_020801f0(arg0, 0);
            return;
        case 0x5656414C:
            func_020801f0(arg0, 1);
            return;
    }
}
