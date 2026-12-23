/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02022750();                 /* extern */
M2C_UNK func_020227d4();       /* extern */
M2C_UNK func_020773d4(); /* extern */
extern s32 data_027e00d0;

void func_020531d4(void *arg0) {
    u8 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u8 *, 0x142);
    if (temp_r1 != 0) {
        func_02022750(arg0, temp_r1 - 1);
        func_020227d4(arg0, 1, 0, 1);
        func_020773d4(data_027e00d0, 0xD, 4, M2C_FIELD(arg0, s32 *, 0x2C), M2C_FIELD(arg0, s32 *, 0x30),
                      M2C_FIELD(arg0, s32 *, 0x34));
    }
}
