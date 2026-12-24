/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_02205eb4();                          /* extern */
M2C_UNK func_ov001_02206ee4();             /* extern */
M2C_UNK func_ov001_02211f00(); /* extern */
extern void *data_ov001_0221d8c4;
extern M2C_UNK func_ov001_0220b5e8;
extern M2C_UNK func_ov001_0220b714;
extern M2C_UNK func_ov001_0220b8e8;

void func_ov001_0220b588(void) {
    u8 temp_r0;

    if (func_ov001_02205eb4() == 0) {
        temp_r0 = M2C_FIELD(data_ov001_0221d8c4, u8 *, 0x15);
        if (temp_r0 == 0) {
            func_ov001_02206ee4(&func_ov001_0220b5e8);
            return;
        }
        if (temp_r0 == 2) {
            func_ov001_02211f00(6, 3, 1, -1, 0);
            func_ov001_02206ee4(&func_ov001_0220b8e8);
            return;
        }
        func_ov001_02211f00(0x47, 2, 1, -1, 0);
        func_ov001_02206ee4(&func_ov001_0220b714);
    }
}
