/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0201bbb0();                              /* extern */
M2C_UNK func_0201bbf8();                          /* extern */
void *func_0203c864();                              /* extern */
extern M2C_UNK data_021143a8;

void func_0203c80c(s32 arg0) {
    void *temp_r0;

    M2C_FIELD(&data_021143a8, s32 *, 4) = arg0;
    if ((arg0 != 8) && (arg0 != 9)) {
        temp_r0 = func_0203c864();
        func_0201bbf8(M2C_FIELD(temp_r0, u8 *, 0));
        M2C_FIELD(func_0201bbb0(), s8 *, 6) = (s8) M2C_FIELD(temp_r0, s8 *, 1);
        M2C_FIELD(func_0201bbb0(), s8 *, 7) = (s8) M2C_FIELD(temp_r0, s8 *, 2);
    }
}
