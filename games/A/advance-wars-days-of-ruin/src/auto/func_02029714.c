#include "m2c.h"

s32 func_02012e74(); /* extern */
void *func_02027d50();                              /* extern */
s32 func_02029a24();                       /* extern */
M2C_UNK func_02029a74();                   /* extern */
extern M2C_UNK data_02138e5c;
extern M2C_UNK func_02029a10;

void func_02029714(void) {
    void *temp_r0;

    temp_r0 = func_02027d50();
    if (temp_r0 == NULL) {
        return;
    }
    if (M2C_FIELD(temp_r0, s32 *, 0x2260) != 9) {
        return;
    }
    if (M2C_FIELD(temp_r0, u8 *, 0x226B) == 1) {
        return;
    }
    if (func_02029a24(&data_02138e5c) == 0) {
        return;
    }
    if (func_02012e74(&func_02029a10, temp_r0 + 0x2144, temp_r0 + 0xF00, 0) == 2) {
        return;
    }
    func_02029a74(&data_02138e5c);
}
