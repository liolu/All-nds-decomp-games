/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_02042928(void *arg0, void *arg1) {
    u32 temp_r1;

    temp_r1 = M2C_FIELD(arg1, u32 *, 0x34);
    switch (temp_r1) {
        case 0:
            M2C_FIELD(arg0, s16 *, 0) = 0x80;
            M2C_FIELD(arg0, s16 *, 2) = 0x80;
            return;
        case 1:
            M2C_FIELD(arg0, s16 *, 0) = 0x100;
            M2C_FIELD(arg0, s16 *, 2) = 0x100;
            return;
        case 2:
            M2C_FIELD(arg0, s16 *, 0) = 0x200;
            M2C_FIELD(arg0, s16 *, 2) = (s16) (0x200U >> 1);
            return;
        case 3:
            M2C_FIELD(arg0, s16 *, 0) = 0x200;
            M2C_FIELD(arg0, s16 *, 2) = 0x200;
            return;
        default:
            M2C_FIELD(arg0, s16 *, 0) = 0;
            M2C_FIELD(arg0, s16 *, 2) = 0;
            return;
    }
}
