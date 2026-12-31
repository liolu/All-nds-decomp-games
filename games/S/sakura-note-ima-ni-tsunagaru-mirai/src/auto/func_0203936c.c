#include "m2c.h"

s32 func_0206e0c4();
s32 func_0206e4b4();
extern M2C_UNK data_021c1a60;

s32 func_0203936c(void *arg0) {
    s32 temp_r1;
    s32 temp_r4;
    s32 var_r0;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x78);
    if (temp_r4 != 0) {
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x24);
        var_r0 = 0;
        switch (temp_r1) {                          /* irregular */
        case 0:
        case 1:
            var_r0 = func_0206e0c4(&data_021c1a60, temp_r4);
            break;
        case 2:
            var_r0 = func_0206e4b4(&data_021c1a60, temp_r4);
            break;
        }
        if (var_r0 == 1) {
            return temp_r4;
        }
    }
    return 0;
}
