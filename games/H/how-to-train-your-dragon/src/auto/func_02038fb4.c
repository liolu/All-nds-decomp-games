/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020391fc();                       /* extern */
s32 func_0203a334();                       /* extern */
M2C_UNK func_0203a344();                   /* extern */
extern M2C_UNK data_02109290;

void func_02038fb4(void) {
    if ((func_020391fc(&data_02109290) == 0) && (func_0203a334(&data_02109290) != 0)) {
        func_0203a344(&data_02109290);
    }
}
