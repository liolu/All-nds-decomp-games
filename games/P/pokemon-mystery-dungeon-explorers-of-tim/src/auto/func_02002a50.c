#include "m2c.h"

s32 func_0206c0cc();                             /* extern */
M2C_UNK func_0206c0d4();                    /* extern */
M2C_UNK func_0206cdc0();     /* extern */
extern M2C_UNK data_022b836c;

void func_02002a50(s32 arg0) {
    M2C_UNK sp0;
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = M2C_FIELD(&data_022b836c, s32 *, 4);
    temp_r4 = func_0206c0cc(temp_r5);
    func_0206c0d4(temp_r5, 6);
    func_0206cdc0(arg0 + 0x84, &sp0, 1);
    func_0206c0d4(temp_r5, temp_r4);
}
