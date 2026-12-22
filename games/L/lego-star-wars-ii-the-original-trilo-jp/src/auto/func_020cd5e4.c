/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020cd640();                         /* extern */
M2C_UNK func_020cd9fc(void *, M2C_UNK (*)(s32));    /* extern */
M2C_UNK func_020cdab4();                      /* extern */
extern M2C_UNK data_02115964;

void func_020cd5e4(void *arg0, s32 arg1) {
    if (M2C_FIELD(&data_02115964, s32 *, 0x1C) != 0) {
        func_020cd9fc(arg0, func_020cd640);
        M2C_FIELD(arg0, s32 *, 4)    = arg1;
        M2C_FIELD(arg0, s32 *, 0)    = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x80);
        M2C_FIELD(arg0, s32 *, 0x64) = 1;
        func_020cdab4(arg0);
        return;
    }
    func_020cd640(arg1);
}
