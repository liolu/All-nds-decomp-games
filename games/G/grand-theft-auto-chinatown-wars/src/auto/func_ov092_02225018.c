/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
s32 func_020a74d8();                          /* extern */
M2C_UNK func_020abb44();              /* extern */
M2C_UNK func_020abc14();           /* extern */
M2C_UNK func_020ae0a0();                   /* extern */
M2C_UNK func_020ae0b0();        /* extern */
M2C_UNK func_020ae0d8();                   /* extern */
M2C_UNK func_020ae0e4();                   /* extern */
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ec67c;

void func_ov092_02225018(void *arg0, s32 arg1, s32 arg2) {
    s32 sp0[2];

    if (arg1 != 0) {
        if (M2C_FIELD(arg0, u8 *, 0x939) == 0) {
            M2C_FIELD(arg0, u8 *, 0x939) = 1U;
            func_020ae0a0(&data_021ec67c);
            if (func_020a74d8(arg0 + 0x930) != 0) {
                func_020abc14(sp0, arg0 + 0x930);
                func_020ae0b0(&data_021ec67c, sp0);
                func_02016c68(sp0);
            }
        }
    } else if (M2C_FIELD(arg0, u8 *, 0x939) != 0) {
        if (arg2 != 0) {
            func_020abb44(&data_021ebfe3, 1);
        }
        M2C_FIELD(arg0, u8 *, 0x939) = 0U;
        func_020ae0e4(&data_021ec67c);
        func_020ae0d8(&data_021ec67c);
    }
}
