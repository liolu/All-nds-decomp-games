/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02003490();                         /* extern */
M2C_UNK func_02003860(void *, M2C_UNK (*)(s32));    /* extern */
M2C_UNK func_02003918();                      /* extern */
extern M2C_UNK data_020ed688;

void func_02003438(void *arg0, s32 arg1) {
    if (M2C_FIELD(&data_020ed688, s32 *, 0x14) != 0) {
        func_02003860(arg0, func_02003490);
        M2C_FIELD(arg0, s32 *, 0)    = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x80);
        M2C_FIELD(arg0, s32 *, 4)    = arg1;
        M2C_FIELD(arg0, s32 *, 0x64) = 1;
        func_02003918(arg0);
        return;
    }
    func_02003490(arg1);
}
