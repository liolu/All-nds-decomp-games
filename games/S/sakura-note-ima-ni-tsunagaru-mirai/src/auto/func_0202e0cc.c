#include "m2c.h"

M2C_UNK func_0200dc40();                   /* extern */
M2C_UNK func_0200dcc4();                   /* extern */
M2C_UNK func_0201ea14();                      /* extern */
M2C_UNK func_0202eaec();           /* extern */
extern M2C_UNK data_020b0580;
extern M2C_UNK data_020b06d4;

void func_0202e0cc(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_0202eaec(&data_020b0580, arg0);
    M2C_FIELD(arg0, s32 *, 4)    = 1;
    M2C_FIELD(arg0, s32 *, 0x1C) = arg2;
    M2C_FIELD(arg0, s32 *, 0x20) = arg1;
    M2C_FIELD(arg0, s32 *, 0x2C) = 1;
    M2C_FIELD(arg0, s32 *, 0x34) = arg4;
    M2C_FIELD(arg0, s32 *, 0x38) = arg3;
    func_0200dc40(&data_020b06d4);
    func_0201ea14(arg0 + 0x24);
    func_0200dcc4(&data_020b06d4);
}
