#include "m2c.h"

s32 func_020b8944();
s32 func_020b914c();
s32 func_020098e8();
void func_020280f4();
extern M2C_UNK data_02100d3a;

s32 func_020b8550(void *arg0) {
    s16 temp_r2;
    s32 var_r4;

    temp_r2 = M2C_FIELD(arg0, s16 *, 0x5DC);
    var_r4  = 0;
    switch (temp_r2) {
        default:
            break;
        case 0:
            M2C_FIELD(arg0, s16 *, 0x5DC) = (s16) (temp_r2 + 1);
            break;
        case 1:
            if (func_020b8944(arg0) != 0) {
                M2C_FIELD(arg0, s16 *, 0x5DC) = (s16) (M2C_FIELD(arg0, s16 *, 0x5DC) + 1);
            }
            break;
        case 2:
            if (func_020b914c(arg0) != 0) {
                M2C_FIELD(arg0, s16 *, 0x5DC) = (s16) (M2C_FIELD(arg0, s16 *, 0x5DC) + 1);
            }
            break;
        case 3:
            M2C_FIELD(arg0, s16 *, 0x5DC) = 0;
            var_r4                        = 3;
            break;
    }
    if (func_020098e8(&data_02100d3a) != 0) {
        func_020280f4(arg0 + 4, 0);
    }
    func_020280f4(arg0 + 4, 1);
    return var_r4;
}
