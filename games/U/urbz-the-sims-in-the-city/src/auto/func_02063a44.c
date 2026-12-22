/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02062fe4();                            /* extern */
M2C_UNK func_020632c4();                            /* extern */
M2C_UNK func_02063580();                            /* extern */
extern s32 data_027c0004;
extern M2C_UNK data_027c0084;

void func_02063a44(void) {
    s32 temp_r0;

    temp_r0 = *((M2C_UNK *) ((s8 *) &data_027c0084 + (data_027c0004 * 0x8C)));
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_020632c4();
            return;
        case 1:
            func_02063580();
            return;
        case 2:
            func_02062fe4();
            return;
    }
}
