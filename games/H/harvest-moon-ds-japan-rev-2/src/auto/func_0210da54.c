/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_021071fc();                /* extern */
M2C_UNK func_0212f924(); /* extern */

void func_0210da54(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    void *temp_r0;

    M2C_FIELD(arg0, void **, 0) = arg1;
    temp_r0                     = M2C_FIELD(arg0, void **, 0);
    func_021071fc(M2C_FIELD(arg0, s32 *, 0x24), M2C_FIELD(temp_r0, s16 *, 0), M2C_FIELD(temp_r0, s8 *, 2));
    func_0212f924(M2C_FIELD(M2C_FIELD(arg0, void **, 0), s16 *, 0), 0xE7, 5, arg0 + 4);
    M2C_FIELD(arg0, s8 *, 0x10) = 2;
    M2C_FIELD(arg0, s32 *, 4)   = (s32) (arg2 - 0x800);
    M2C_FIELD(arg0, s32 *, 8)   = (s32) (arg3 - 0x1600);
    M2C_FIELD(arg0, u8 *, 0x12) = (u8) (M2C_FIELD(arg0, u8 *, 0x12) | 1);
}
