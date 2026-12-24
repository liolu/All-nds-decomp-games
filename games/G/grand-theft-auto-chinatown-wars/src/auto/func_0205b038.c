/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02053918();
extern M2C_UNK data_0217216c;

void func_0205b038(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x70) == 0) {
        func_02053918((s32) arg0, arg1);
        M2C_FIELD(arg0, s32 *, 0xD4)  = 0;
        M2C_FIELD(arg0, s32 *, 0xD8)  = (s32) ((M2C_FIELD(&data_0217216c, u16 *, 0xA) - M2C_FIELD(arg0, s32 *, 0xA0)) << 0xC);
        M2C_FIELD(arg0, s32 *, 0x98)  = (s32) ((s32) M2C_FIELD(arg0, s32 *, 0xD8) >> 0xC);
        M2C_FIELD(arg0, s8 *, 0x101)  = 0;
        M2C_FIELD(arg0, s32 *, 0x104) = 0;
    }
}
