#include "m2c.h"

s32 func_020b80f4();
s32 func_020b88fc();
s32 func_0200982c();
void func_02027ad0();
extern M2C_UNK data_020fdc9a;

s32 func_020b7d00(void *arg0) {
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
            if (func_020b80f4(arg0) != 0) {
                M2C_FIELD(arg0, s16 *, 0x5DC) = (s16) (M2C_FIELD(arg0, s16 *, 0x5DC) + 1);
            }
            break;
        case 2:
            if (func_020b88fc(arg0) != 0) {
                M2C_FIELD(arg0, s16 *, 0x5DC) = (s16) (M2C_FIELD(arg0, s16 *, 0x5DC) + 1);
            }
            break;
        case 3:
            M2C_FIELD(arg0, s16 *, 0x5DC) = 0;
            var_r4                        = 3;
            break;
    }
    if (func_0200982c(&data_020fdc9a) != 0) {
        func_02027ad0(arg0 + 4, 0);
    }
    func_02027ad0(arg0 + 4, 1);
    return var_r4;
}
