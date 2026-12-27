#include "m2c.h"

M2C_UNK func_0201fd10();                            /* extern */
s32 func_020204c0();                        /* extern */
s32 func_0203c874();                  /* extern */
extern M2C_UNK data_020cf700;
extern s32 data_02107c20;

void func_0203c17c(void) {
    s32 temp_r0;
    s32 temp_r0_2;

    func_0201fd10();
    temp_r0       = func_020204c0(0, 0);
    temp_r0_2     = func_0203c874(temp_r0, &data_020cf700);
    data_02107c20 = temp_r0_2;
    func_020204c0(temp_r0_2, temp_r0);
}
