/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02088cc8();                              /* extern */
s32 func_0208a094();                       /* extern */
M2C_UNK func_0208a0c0();                   /* extern */
s32 func_0208bf8c();  /* extern */
extern M2C_UNK data_020c753c;
extern M2C_UNK func_0208a084;

void func_02089e4c(void) {
    void *temp_r0;

    temp_r0 = func_02088cc8();
    if ((temp_r0 != NULL) && (M2C_FIELD(temp_r0, s32 *, 0x2260) == 9) && (M2C_FIELD(temp_r0, u8 *, 0x226B) != 1) &&
        (func_0208a094(&data_020c753c) != 0) && (func_0208bf8c(&func_0208a084, temp_r0 + 0x2144, temp_r0 + 0xF00, 0) != 2)) {
        func_0208a0c0(&data_020c753c);
    }
}
