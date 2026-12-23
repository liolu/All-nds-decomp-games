/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02018e4c();                            /* extern */
M2C_UNK func_0201a78c();                            /* extern */
M2C_UNK func_02034fcc();                            /* extern */
M2C_UNK func_0205ce68();                    /* extern */
M2C_UNK func_0205ce88(); /* extern */
M2C_UNK func_0205cf70();                      /* extern */
M2C_UNK func_0205d018();            /* extern */
M2C_UNK func_0205d0dc();                 /* extern */
s32 func_02061224();                                /* extern */
s32 func_0206ab34();                                /* extern */

void *func_0205f63c(void *arg0, s32 arg1) {
    func_02034fcc();
    func_0205ce68(arg0 + 0x704, 1);
    M2C_FIELD(arg0, s32 *, 0x73C) = arg1;
    func_0205ce88(arg0 + 0x704, 1, 0, 0, 0, 0);
    func_0205d018(arg0 + 0x704, 0x28, 0x32);
    func_0205d0dc(arg0 + 0x704, 1);
    func_0205cf70(arg0 + 0x704);
    M2C_FIELD(arg0, s32 *, 0x734) = 0;
    M2C_FIELD(arg0, s32 *, 0x730) = (s32) M2C_FIELD(arg0, s32 *, 0x734);
    M2C_FIELD(arg0, s32 *, 0x738) = 0;
    M2C_FIELD(arg0, s32 *, 0x6DC) = 0;
    M2C_FIELD(arg0, s32 *, 0x6E8) = 0;
    M2C_FIELD(arg0, s32 *, 0x6CC) = -1;
    M2C_FIELD(arg0, s32 *, 0x6C8) = (s32) M2C_FIELD(arg0, s32 *, 0x6CC);
    M2C_FIELD(arg0, s32 *, 0x6D0) = func_0206ab34();
    M2C_FIELD(arg0, s16 *, 0x6EC) = 0;
    M2C_FIELD(arg0, s16 *, 0x6EE) = 0x1555;
    M2C_FIELD(arg0, s32 *, 0x6E0) = 1;
    func_02018e4c();
    func_0201a78c();
    M2C_FIELD(arg0, s32 *, 0x6E4) = func_02061224();
    M2C_FIELD(arg0, s32 *, 0x740) = 0;
    return arg0;
}
