#include "m2c.h"

s32 func_01ff9930();                     /* extern */
s32 func_01ff99ac();                     /* extern */
M2C_UNK func_020804f4(); /* extern */
M2C_UNK func_02080680(); /* extern */
extern s32 data_020fc9f4;
extern M2C_UNK data_020fcb84;

void func_020920b4(void *arg0, s32 arg1, s32 arg2) {
    if (M2C_FIELD(arg0, s16 *, 0x194) == 0) {
        func_020804f4(arg0 + 0x1A4, 1,
                      M2C_FIELD(arg0, s32 *, 0x10) + func_01ff99ac(arg0 + 0x18, func_01ff9930(arg0 + 0x18, data_020fc9f4)),
                      &data_020fcb84, 0);
        M2C_FIELD(arg0, s16 *, 0x194) = 1;
    }
    func_02080680(arg0 + 0x1A4, 1, 0x80000000, arg1 - 0x10, arg2 - 0x10, 2, 1, 2);
    M2C_FIELD(arg0, s16 *, 0x196) = (s16) (M2C_FIELD(arg0, s16 *, 0x196) + 1);
}
