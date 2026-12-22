/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02007e1c();                         /* extern */
M2C_UNK func_02007f10();                            /* extern */
void *func_02012d20();   /* extern */
M2C_UNK func_0204d6f8();                     /* extern */
M2C_UNK func_02050544();                         /* extern */
extern void *data_020ca580;
extern M2C_UNK func_0203faf4;

void func_0203fa74(s16 arg0) {
    void *temp_r0;

    if (M2C_FIELD(data_020ca580, u8 *, 0x1C) != 1) {
        func_02007f10();
        func_02007e1c(0x686U);
        func_02007e1c((u16) (arg0 + 0x627));
        func_02050544(0x7FFF);
        func_0204d6f8(0x3C);
        return;
    }
    temp_r0 = func_02012d20(0x81, 0xEF, &func_0203faf4);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s16 *, 0x18) = arg0;
    }
}
