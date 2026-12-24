/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020538d0();
void func_020602d4();
extern M2C_UNK data_0217216c;

void func_0205afd8(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x70) == 0) {
        func_020538d0((s32) arg0, arg1);
        func_020602d4((s32) (arg0 + 0xBC));
        M2C_FIELD(arg0, s32 *, 0xA0)  = (s32) M2C_FIELD(&data_0217216c, s16 *, 0xA);
        M2C_FIELD(arg0, s32 *, 0x9C)  = 0;
        M2C_FIELD(arg0, s8 *, 0x101)  = 0;
        M2C_FIELD(arg0, s32 *, 0x104) = 0;
        if (M2C_FIELD(arg0, u8 *, 0x10A) != 0) {
            M2C_FIELD(arg0, s8 *, 0x100)  = 0;
            M2C_FIELD(arg0, s8 *, 0x101)  = 0;
            M2C_FIELD(arg0, s32 *, 0x104) = 0;
        }
        M2C_FIELD(arg0, s8 *, 0x10E) = 1;
    }
}
