#include "m2c.h"

void *func_0208578c();                              /* extern */
s32 func_02087460();                       /* extern */
M2C_UNK func_020874b0();                   /* extern */
s32 func_0209fb54(); /* extern */
extern M2C_UNK data_021cf51c;
extern M2C_UNK func_0208744c;

void func_02087150(void) {
    void *temp_r0;

    temp_r0 = func_0208578c();
    if (temp_r0 == NULL) {
        return;
    }
    if (M2C_FIELD(temp_r0, s32 *, 0x2260) != 9) {
        return;
    }
    if (M2C_FIELD(temp_r0, u8 *, 0x226B) == 1) {
        return;
    }
    if (func_02087460(&data_021cf51c) == 0) {
        return;
    }
    if (func_0209fb54(&func_0208744c, temp_r0 + 0x2144, temp_r0 + 0xF00, 0) == 2) {
        return;
    }
    func_020874b0(&data_021cf51c);
}
