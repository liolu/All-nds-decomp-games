/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02001384();                         /* extern */
M2C_UNK func_020013ac();                         /* extern */
M2C_UNK func_02005c34();                         /* extern */
M2C_UNK func_02009e14();                            /* extern */
M2C_UNK func_02009ecc();                            /* extern */
extern M2C_UNK data_020e9380;

void func_02009dc0(void) {
    s32 temp_r0;

    func_02005c34(M2C_FIELD(&data_020e9380, s32 *, 0x24));
    M2C_FIELD(&data_020e9380, s32 *, 0x18) = (s32) (M2C_FIELD(&data_020e9380, s32 *, 0x18) + 0x200);
    M2C_FIELD(&data_020e9380, s32 *, 0x1C) = (s32) (M2C_FIELD(&data_020e9380, s32 *, 0x1C) + 0x200);
    temp_r0                                = M2C_FIELD(&data_020e9380, s32 *, 0x20) - 0x200;
    M2C_FIELD(&data_020e9380, s32 *, 0x20) = temp_r0;
    if (temp_r0 == 0) {
        func_020013ac(0x80000);
        func_02001384(0x80000);
        func_02009ecc();
        return;
    }
    func_02009e14();
}
