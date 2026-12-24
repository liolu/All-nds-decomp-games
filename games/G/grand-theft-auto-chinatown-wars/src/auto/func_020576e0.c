/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020538d0();
void func_020602d4();
extern M2C_UNK data_0217216c;
extern M2C_UNK data_021e1040;

void func_020576e0(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0xDF) == 0) {
        func_020538d0((s32) arg0, arg1);
        func_020602d4((s32) (arg0 + 0x98));
        M2C_FIELD(arg0, u16 *, 0xB0)        = (u16) M2C_FIELD(&data_0217216c, u16 *, 8);
        M2C_FIELD(arg0, u16 *, 0xB2)        = (u16) M2C_FIELD(&data_0217216c, u16 *, 0xA);
        M2C_FIELD(arg0, s8 *, 0xE0)         = 1;
        M2C_FIELD(&data_021e1040, s16 *, 6) = 0;
    }
}
