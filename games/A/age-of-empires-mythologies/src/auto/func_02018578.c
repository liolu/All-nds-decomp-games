/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004634();                         /* extern */
M2C_UNK func_02018664();                         /* extern */
extern s32 data_021581e4;

void func_02018578(void) {
    s32 temp_r4;

    temp_r4 = data_021581e4;
    if (temp_r4 != 0) {
        func_02018664(temp_r4);
        func_02004634(temp_r4);
    }
    data_021581e4 = 0;
}
