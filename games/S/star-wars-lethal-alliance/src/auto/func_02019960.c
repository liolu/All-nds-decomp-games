/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020194c4();                         /* extern */
extern s32 data_020d5bb4;

void func_02019960(s32 *arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 temp_r5;
    s32 temp_r6;

    temp_r5 = data_020d5bb4;
    temp_r6 = 4 << temp_r5;
    *arg0   = temp_r6;
    temp_r0 = func_020194c4(arg1);
    switch (temp_r0) {                              /* irregular */
        case 2:
            *arg0 = 0xA << temp_r5;
            return;
        case 0:
            *arg0 = temp_r6;
            return;
        case 1:
            *arg0 = 7 << temp_r5;
            return;
    }
}
