/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff8090();                 /* extern */
extern M2C_UNK data_021efb94;

void func_020532e4(void *arg0, s32 *arg1, s32 *arg2, void *arg3) {
    M2C_FIELD(arg0, s32 *, 0xD3C) = (s32) M2C_FIELD(&data_021efb94, s32 *, 8);
    if ((s32) *arg1 < (s32) M2C_FIELD(&data_021efb94, s32 *, 0xC)) {
        M2C_FIELD(arg0, s32 *, 0xD3C) = (s32) (M2C_FIELD(arg0, s32 *, 0xD3C) + 1);
    }
    M2C_FIELD(arg0, s32 *, 0xD40) = (s32) *arg1;
    M2C_FIELD(arg0, s32 *, 0xD44) = (s32) *arg2;
    func_01ff8090(arg0 + 0xD48, M2C_FIELD(arg3, s32 *, 0));
    M2C_FIELD(arg0, s32 *, 0xD4C) = (s32) M2C_FIELD(arg3, s32 *, 4);
}
