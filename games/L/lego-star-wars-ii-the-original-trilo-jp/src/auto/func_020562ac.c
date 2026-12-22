/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02066ae4();                     /* extern */
M2C_UNK func_02066b60();                     /* extern */
extern s32 data_027e02a8;

void func_020562ac(void *arg0, void *arg1) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 4);
    if (data_027e02a8 & 0x40) {
        func_02066b60(temp_r0 + 0x28, M2C_FIELD(arg1, u8 *, 0));
        func_02066ae4(M2C_FIELD(arg0, s32 *, 4) + 0x28, M2C_FIELD(arg1, u8 *, 1));
        return;
    }
    func_02066b60(temp_r0 + 0x28, M2C_FIELD(arg1, u8 *, 2));
    func_02066ae4(M2C_FIELD(arg0, s32 *, 4) + 0x28, M2C_FIELD(arg1, u8 *, 3));
}
