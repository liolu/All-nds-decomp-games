/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0202fc94();                      /* extern */
M2C_UNK func_0203320c();                      /* extern */
M2C_UNK func_02039e5c();                   /* extern */
M2C_UNK func_02039ecc();                   /* extern */
extern s32 data_02061e78;
extern M2C_UNK data_020626b8;

void func_02032ea4(s32 arg0, s32 arg1, void *arg2) {
    if (arg0 != M2C_FIELD(arg2, s32 *, 0x128)) {
        return;
    }
    func_02039ecc(&data_020626b8);
    if (data_02061e78 != 0) {
        func_02039ecc(data_02061e78 + 0x498);
    }
    func_0203320c(arg2);
    M2C_FIELD(arg2, s32 *, 0x128) = 0;
    M2C_FIELD(arg2, s32 *, 0x12C) = 0;
    M2C_FIELD(arg2, s8 *, 0x120)  = 0;
    if ((s32) M2C_FIELD(arg2, s32 *, 0x11C) > 0) {
        func_0202fc94(arg2);
        M2C_FIELD(arg2, s32 *, 0x11C) = 0;
    }
    func_02039e5c(&data_020626b8);
    if (data_02061e78 == 0) {
        return;
    }
    func_02039e5c(data_02061e78 + 0x498);
}
