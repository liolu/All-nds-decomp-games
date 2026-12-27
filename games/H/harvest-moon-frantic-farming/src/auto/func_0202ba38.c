#include "m2c.h"

M2C_UNK func_0202ba94();                         /* extern */
M2C_UNK func_0202bda4(void *, M2C_UNK (*)(s32));    /* extern */
M2C_UNK func_0202be74();                      /* extern */
extern M2C_UNK data_0210101c;

void func_0202ba38(void *arg0, s32 arg1) {
    if (M2C_FIELD(&data_0210101c, s32 *, 0x1C) != 0) {
        func_0202bda4(arg0, func_0202ba94);
        M2C_FIELD(arg0, s32 *, 4)    = arg1;
        M2C_FIELD(arg0, s32 *, 0)    = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x80);
        M2C_FIELD(arg0, s32 *, 0x64) = 1;
        func_0202be74(arg0);
        return;
    }
    func_0202ba94(arg1);
}
