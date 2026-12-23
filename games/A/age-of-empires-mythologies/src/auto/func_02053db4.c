/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02053dd0();                         /* extern */
extern s32 data_02141690;

void func_02053db4(s32 arg0, s32 arg1) {
    if (data_02141690 & (1 << arg0)) {
        func_02053dd0(arg1);
    }
}
