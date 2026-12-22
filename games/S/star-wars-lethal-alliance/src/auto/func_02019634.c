#include "m2c.h"

s32 func_020194c4();                         /* extern */
extern s32 data_020d5bb4;

void func_02019634(s32 *arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 var_r4;

    var_r4  = 0;
    temp_r0 = func_020194c4(arg1);
    switch (temp_r0) {                              /* irregular */
        case 2:
            var_r4 = 0x32;
            break;
        case 0:
            var_r4 = 0xA;
            break;
        case 1:
            var_r4 = 0xF;
            break;
    }
    *arg0 = var_r4 << data_020d5bb4;
}
