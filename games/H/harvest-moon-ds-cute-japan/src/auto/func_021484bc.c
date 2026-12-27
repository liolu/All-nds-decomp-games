/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02145e48();                      /* extern */
M2C_UNK func_02148778();                      /* extern */
M2C_UNK func_0214c66c();                   /* extern */
M2C_UNK func_0214c6e0();                   /* extern */
extern M2C_UNK data_022ec440;

void func_021484bc(s32 arg0, s32 arg1, void *arg2) {
    if (arg0 != M2C_FIELD(arg2, s32 *, 0x128)) {
        return;
    }
    func_0214c6e0(&data_022ec440);
    func_02148778(arg2);
    M2C_FIELD(arg2, s32 *, 0x128) = 0;
    M2C_FIELD(arg2, s32 *, 0x12C) = 0;
    M2C_FIELD(arg2, s8 *, 0x120)  = 0;
    if ((s32) M2C_FIELD(arg2, s32 *, 0x11C) > 0) {
        func_02145e48(arg2);
        M2C_FIELD(arg2, s32 *, 0x11C) = 0;
    }
    func_0214c66c(&data_022ec440);
}
