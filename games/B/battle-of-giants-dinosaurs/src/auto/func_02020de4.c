/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02005360();                             /* extern */
M2C_UNK func_020259bc();                         /* extern */
M2C_UNK func_020259c8();                         /* extern */
M2C_UNK func_020259d4();                         /* extern */
extern M2C_UNK data_020c1bf0;

void func_02020de4(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r4;

    if (M2C_FIELD(&data_020c1bf0, s32 *, 4) == 0) {
        temp_r0 = func_02005360(arg1);
        var_r4  = 0;
        switch (temp_r0) {                          /* irregular */
            case 0:
                var_r4 = 8;
                func_020259bc(arg0 + 0x69C);
                break;
            case 1:
                var_r4 = 9;
                func_020259c8(arg0 + 0x69C);
                break;
            case 2:
                var_r4 = 0xA;
                func_020259d4(arg0 + 0x69C);
                break;
        }
        M2C_FIELD(arg0, s32 *, 0xCC0) = var_r4;
    }
}
