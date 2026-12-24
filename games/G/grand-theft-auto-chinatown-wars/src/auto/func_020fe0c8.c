/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020fd660();                          /* extern */
M2C_UNK func_020fd774();                 /* extern */
s32 func_020fda6c();                                /* extern */
M2C_UNK func_020fda70();                      /* extern */
M2C_UNK func_020fdad8();                      /* extern */
M2C_UNK func_020fddd4();                      /* extern */
s32 func_020fdeb4();                          /* extern */

void func_020fe0c8(void *arg0) {
    s32 temp_r4;

    if ((func_020fda6c() != 0) && (M2C_FIELD(arg0, u8 *, 0xF) != 0) &&
        (temp_r4 = func_020fdeb4(arg0), (M2C_FIELD(arg0, s32 *, 0x34) != -1))) {
        if ((func_020fd660(arg0) == 0) ||
            ((temp_r4 == 0) && ((s32) M2C_FIELD(arg0, s32 *, 0x34) <= (s32) M2C_FIELD(arg0, s32 *, 0x38)))) {
            func_020fda70(arg0);
            func_020fdad8(arg0);
            func_020fddd4(arg0);
            M2C_FIELD(arg0, s8 *, 0xA)   = 0;
            M2C_FIELD(arg0, s8 *, 9)     = 0;
            M2C_FIELD(arg0, s8 *, 0xB)   = 0;
            M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) + 1);
            return;
        }
        func_020fd774(arg0, 1);
    }
}
