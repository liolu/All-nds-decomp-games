#include "m2c.h"

M2C_UNK func_02016d74();                         /* extern */
M2C_UNK func_0201707c(void *, M2C_UNK (*)(s32));    /* extern */
M2C_UNK func_0201714c();                      /* extern */
extern M2C_UNK data_020d0020;

void func_02016d18(void *arg0, s32 arg1) {
    if (M2C_FIELD(&data_020d0020, s32 *, 0x1C) != 0) {
        func_0201707c(arg0, func_02016d74);
        M2C_FIELD(arg0, s32 *, 4)    = arg1;
        M2C_FIELD(arg0, s32 *, 0)    = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x80);
        M2C_FIELD(arg0, s32 *, 0x64) = 1;
        func_0201714c(arg0);
        return;
    }
    func_02016d74(arg1);
}
