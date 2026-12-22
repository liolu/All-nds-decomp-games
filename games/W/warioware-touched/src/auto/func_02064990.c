/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020619b4();                      /* extern */
M2C_UNK func_02062b74();         /* extern */

void func_02064990(void *arg0, s32 arg1) {
    s8 temp_r1;

    if ((arg1 < 0x26) && (func_020619b4(arg0, (u8) arg1) != 0x12) && (func_020619b4(arg0, (u8) arg1) != 0x13)) {
        func_02062b74(arg0, 3, (u8) arg1);
    }
    temp_r1 = M2C_FIELD(arg0, s8 *, 8);
    if ((s32) temp_r1 < 0x26) {
        func_02062b74(arg0, 1, (u8) temp_r1);
    }
    M2C_FIELD(arg0, s8 *, 8) = (s8) arg1;
}
