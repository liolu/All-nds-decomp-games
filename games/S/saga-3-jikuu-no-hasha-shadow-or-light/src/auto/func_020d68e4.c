/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020380a4();          /* extern */
s32 func_020420a8();                  /* extern */
s32 func_020520b0();                                /* extern */
M2C_UNK func_020d6918();                 /* extern */
M2C_UNK func_020d7450();                            /* extern */
extern M2C_UNK data_02148974;

s32 func_020d68e4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_r0;

    M2C_FIELD(arg0, s32 *, 0x70) = arg1;
    M2C_FIELD(arg0, s32 *, 0x74) = arg2;
    M2C_FIELD(arg0, s32 *, 0x78) = arg3;
    func_020d7450();
    temp_r0                      = func_020420a8(func_020520b0(), &data_02148974);
    M2C_FIELD(arg0, s32 *, 0x7C) = temp_r0;
    func_020380a4(temp_r0, M2C_FIELD(arg0, s32 *, 0x70), M2C_FIELD(arg0, s32 *, 0x78), 0x20);
    func_020d6918(arg0, arg4);
    return 1;
}
