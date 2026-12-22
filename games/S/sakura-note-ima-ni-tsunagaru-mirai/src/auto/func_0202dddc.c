#include "m2c.h"

M2C_UNK func_0200dc40();                   /* extern */
M2C_UNK func_0200dcc4();                   /* extern */
M2C_UNK func_0201ea14();                      /* extern */
M2C_UNK func_0202eaec();           /* extern */
extern M2C_UNK data_020b0580;
extern M2C_UNK data_020b06d4;

void func_0202dddc(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0202eaec(&data_020b0580, arg0);
    M2C_FIELD(arg0, s32 *, 4)    = 2;
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x24) = 1;
    func_0200dc40(&data_020b06d4);
    func_0201ea14(arg0 + 0x20);
    func_0200dcc4(&data_020b06d4);
    M2C_FIELD(arg0, s32 *, 0x2C) = arg3;
    M2C_FIELD(arg0, s32 *, 0x30) = arg2;
}
