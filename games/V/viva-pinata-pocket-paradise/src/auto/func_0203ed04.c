/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200c828();                             /* extern */
M2C_UNK func_0204274c();                 /* extern */
extern s32 data_027e00c0;

void func_0203ed04(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r4;

    var_r4 = 0;
    if (arg1 == 3) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x40);
        switch (temp_r0) {                          /* irregular */
            case 0:
                if (func_0200c828(data_027e00c0) != 0) {
                    var_r4 = 1;
                }
                break;
            case 2:
                var_r4 = 1;
                break;
        }
    }
    if (var_r4 == 0) {
        func_0204274c(arg0, arg1);
    }
}
