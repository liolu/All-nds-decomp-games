/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020bc2f8();                   /* extern */
M2C_UNK func_020bc368();                   /* extern */
M2C_UNK func_020e5444();                      /* extern */
M2C_UNK func_020e8210();                      /* extern */
extern s32 data_0214cd6c;
extern M2C_UNK data_0214d5b8;

void func_020e7ea4(s32 arg0, s32 arg1, void *arg2) {
    if (arg0 != M2C_FIELD(arg2, s32 *, 0x128)) {
        return;
    }
    func_020bc368(&data_0214d5b8);
    if (data_0214cd6c != 0) {
        func_020bc368(data_0214cd6c + 0x498);
    }
    func_020e8210(arg2);
    M2C_FIELD(arg2, s32 *, 0x128) = 0;
    M2C_FIELD(arg2, s32 *, 0x12C) = 0;
    M2C_FIELD(arg2, s8 *, 0x120)  = 0;
    if ((s32) M2C_FIELD(arg2, s32 *, 0x11C) > 0) {
        func_020e5444(arg2);
        M2C_FIELD(arg2, s32 *, 0x11C) = 0;
    }
    func_020bc2f8(&data_0214d5b8);
    if (data_0214cd6c == 0) {
        return;
    }
    func_020bc2f8(data_0214cd6c + 0x498);
}
