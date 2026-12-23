/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_01ffa32c();    /* extern */
void *func_02052064();                           /* extern */
extern M2C_UNK data_01ffecd0;

void func_020780dc(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    void *temp_r0;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x94);
    if (temp_r1 != 0) {
        func_01ffa32c(&data_01ffecd0, temp_r1, 4, 0);
        M2C_FIELD(arg0, s32 *, 0x94) = 0;
    }
    temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x98);
    if (temp_r1_2 != 0) {
        func_01ffa32c(&data_01ffecd0, temp_r1_2, 4, 0);
        M2C_FIELD(arg0, s32 *, 0x98)    = 0;
        temp_r0                         = func_02052064(M2C_FIELD(arg0, s32 *, 0x58));
        M2C_FIELD(temp_r0, s16 *, 0x80) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x2C) = (s32) (0xFFFF1FFF & M2C_FIELD(temp_r0, s32 *, 0x2C));
    }
}
