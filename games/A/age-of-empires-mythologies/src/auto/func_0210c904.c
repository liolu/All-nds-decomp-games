/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0210b780();                              /* extern */
s32 func_0210cb4c();                       /* extern */
M2C_UNK func_0210cb78();                   /* extern */
s32 func_0211c50c();  /* extern */
extern M2C_UNK data_0216303c;
extern M2C_UNK func_0210cb3c;

void func_0210c904(void) {
    void *temp_r0;

    temp_r0 = func_0210b780();
    if ((temp_r0 != NULL) && (M2C_FIELD(temp_r0, s32 *, 0x2260) == 9) && (M2C_FIELD(temp_r0, u8 *, 0x226B) != 1) &&
        (func_0210cb4c(&data_0216303c) != 0) && (func_0211c50c(&func_0210cb3c, temp_r0 + 0x2144, temp_r0 + 0xF00, 0) != 2)) {
        func_0210cb78(&data_0216303c);
    }
}
