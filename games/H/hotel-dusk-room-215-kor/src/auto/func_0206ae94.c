#include "m2c.h"

s32 func_02009514();              /* extern */
s32 func_0200952c();              /* extern */
M2C_UNK func_0206af60();                      /* extern */
M2C_UNK func_0206b458();                      /* extern */
M2C_UNK func_0206b658();                      /* extern */
M2C_UNK func_0206b724();                      /* extern */
M2C_UNK func_0206b7f8();                      /* extern */
M2C_UNK func_0206b95c();                      /* extern */
extern M2C_UNK data_020fdc80;

void func_0206ae94(void *arg0) {
    s16 temp_r0;

    if ((func_02009514(&data_020fdc80, 4) != 0) && (func_02009514(&data_020fdc80, 5) != 0) &&
        (func_0200952c(&data_020fdc80, 9) != 0)) {
        M2C_FIELD(arg0, s16 *, 0x22) = (s16) (M2C_FIELD(arg0, s16 *, 0x22) ^ 1);
    }
    if (M2C_FIELD(arg0, s16 *, 0x22) == 0) {
        return;
    }
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x14);
    switch (temp_r0) {
        case 0:
            func_0206af60(arg0);
            return;
        case 1:
            func_0206b458(arg0);
            return;
        case 2:
            func_0206b658(arg0);
            return;
        case 3:
            func_0206b724(arg0);
            return;
        case 4:
            func_0206b7f8(arg0);
            return;
        case 5:
            func_0206b95c(arg0);
            return;
    }
}
