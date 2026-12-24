/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02053840();
extern M2C_UNK data_021e1040;

void func_02057614(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0xDF) == 0) {
        func_02053840((s32) arg0, arg1);
        M2C_FIELD(arg0, s32 *, 0xC4)        = 0;
        M2C_FIELD(arg0, s32 *, 0xF0)        = (s32) M2C_FIELD(arg1, s32 *, 8);
        M2C_FIELD(arg0, s32 *, 0xF4)        = (s32) M2C_FIELD(arg1, s32 *, 0xC);
        M2C_FIELD(arg0, s32 *, 0xEC)        = 0xA;
        M2C_FIELD(arg0, s32 *, 0xBC)        = 0;
        M2C_FIELD(arg0, s32 *, 0xC0)        = 0;
        M2C_FIELD(&data_021e1040, s16 *, 6) = 0;
    }
}
