/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0201d0d4();                  /* extern */
M2C_UNK func_02066d34();              /* extern */
extern M2C_UNK data_020ad920;
extern M2C_UNK data_020ba0b8;

void func_02013488(s32 arg0, s32 arg1) {
    M2C_FIELD(&data_020ad920, s32 *, 0x28) = (s32) (arg1 << 0xC);
    func_02066d34(&data_020ba0b8, func_0201d0d4(&data_020ad920, 0x7F));
}
