#include "m2c.h"

M2C_UNK func_020a4ddc();     /* extern */
M2C_UNK func_020a6cac();              /* extern */

void func_020a7160(void *arg0, void *arg1, void *arg2) {
    s32 temp_r1;

    func_020a6cac();
    func_020a6cac(arg0, arg2);
    temp_r1 = M2C_FIELD(arg2, s32 *, 0x1C);
    func_020a4ddc(M2C_FIELD(arg0, s32 *, 0x74) + 0x3C, temp_r1, M2C_FIELD(arg1, s32 *, 0x1C), temp_r1,
                  M2C_FIELD(arg2, s32 *, 0x14));
}
