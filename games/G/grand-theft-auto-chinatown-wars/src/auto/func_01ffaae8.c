/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ffa854();             /* extern */
M2C_UNK func_01ffab54();                      /* extern */
extern M2C_UNK data_021def20;

void func_01ffaae8(void *arg0, void *arg1, void *arg2) {
    u8 temp_r0;

    temp_r0                      = M2C_FIELD(arg1, u8 *, 1);
    M2C_FIELD(arg0, s32 *, 8)    = (s32) temp_r0;
    M2C_FIELD(arg0, s32 *, 0)    = (s32) temp_r0;
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) M2C_FIELD(arg2, u8 *, 1);
    M2C_FIELD(arg0, s32 *, 4)    = (s32) M2C_FIELD(arg1, u8 *, 0);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(arg2, u8 *, 0);
    if (func_01ffa854(&data_021def20, M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4)) == 0) {
        func_01ffab54(arg0);
    }
}
