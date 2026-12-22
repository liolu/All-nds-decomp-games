#include "m2c.h"

s32 func_02078918();                          /* extern */
M2C_UNK func_02093140(); /* extern */
M2C_UNK func_020934dc();                         /* extern */
M2C_UNK func_02093954();                /* extern */
M2C_UNK func_02093bcc();                         /* extern */
extern M2C_UNK func_020786d0;

s32 func_02078a64(s32 arg0, s32 arg1, void *arg2) {
    s32 temp_r4;

    temp_r4 = func_02078918(arg2);
    func_02093954(arg1, arg0, M2C_FIELD(arg2, u8 *, 3));
    func_02093bcc(arg1 + 0xE0);
    func_02093140(arg1 + 0x20, &func_020786d0, arg1, arg0 + temp_r4, (s32) M2C_FIELD(arg2, u16 *, 0),
                  (s32) M2C_FIELD(arg2, u8 *, 2));
    func_020934dc(arg1 + 0x20);
    return arg0 + temp_r4;
}
