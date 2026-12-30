#include "m2c.h"

s32 func_02009524();              /* extern */
s32 func_0200953c();              /* extern */
M2C_UNK func_0206a7e4();                      /* extern */
M2C_UNK func_0206acdc();                      /* extern */
M2C_UNK func_0206aedc();                      /* extern */
M2C_UNK func_0206afa8();                      /* extern */
M2C_UNK func_0206b07c();                      /* extern */
M2C_UNK func_0206b1e0();                      /* extern */
extern M2C_UNK data_020fdd40;

void func_0206a718(void *arg0) {
    s16 temp_r0;

    if ((func_02009524(&data_020fdd40, 4) != 0) && (func_02009524(&data_020fdd40, 5) != 0) &&
        (func_0200953c(&data_020fdd40, 9) != 0)) {
        M2C_FIELD(arg0, s16 *, 0x22) = (s16) (M2C_FIELD(arg0, s16 *, 0x22) ^ 1);
    }
    if (M2C_FIELD(arg0, s16 *, 0x22) == 0) {
        return;
    }
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x14);
    switch (temp_r0) {
        case 0:
            func_0206a7e4(arg0);
            return;
        case 1:
            func_0206acdc(arg0);
            return;
        case 2:
            func_0206aedc(arg0);
            return;
        case 3:
            func_0206afa8(arg0);
            return;
        case 4:
            func_0206b07c(arg0);
            return;
        case 5:
            func_0206b1e0(arg0);
            return;
    }
}
