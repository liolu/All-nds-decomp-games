/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_01ffa32c();    /* extern */
M2C_UNK func_020a58f8();                         /* extern */
M2C_UNK func_020b21a4();                    /* extern */
M2C_UNK func_020b2740();                    /* extern */
extern M2C_UNK data_01ffecd0;
extern M2C_UNK data_0214b9a0;
extern M2C_UNK data_0214ba80;
extern M2C_UNK data_0214e260;

void func_020a5ed4(s32 arg0) {
    func_020b21a4(0, 0);
    M2C_FIELD(&data_0214ba80, s8 *, 3) = 0x7F;
    func_020b2740(0, 0);
    func_020b2740(1, 0);
    func_020a58f8(0);
    M2C_FIELD(&data_0214e260, s16 *, 0x32) = -1;
    M2C_FIELD(&data_0214b9a0, s32 *, 0x7C) = (s32) (0xFFFFFBFF & M2C_FIELD(&data_0214b9a0, s32 *, 0x7C));
    M2C_FIELD(&data_0214ba80, s8 *, 2)     = 0;
    func_01ffa32c(&data_01ffecd0, arg0, 4, 0);
}
