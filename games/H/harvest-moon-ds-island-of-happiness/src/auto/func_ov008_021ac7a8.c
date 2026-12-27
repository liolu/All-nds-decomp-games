#include "m2c.h"

M2C_UNK func_0201a67c(); /* extern */
M2C_UNK func_0201aa18();                         /* extern */
M2C_UNK func_0201ae90();                /* extern */
M2C_UNK func_0201b108();                         /* extern */
s32 func_ov008_021ac65c();                    /* extern */
extern M2C_UNK func_ov008_021ac414;

s32 func_ov008_021ac7a8(s32 arg0, s32 arg1, void *arg2) {
    s32 temp_r4;

    temp_r4 = func_ov008_021ac65c(arg2);
    func_0201ae90(arg1, arg0, M2C_FIELD(arg2, u8 *, 3));
    func_0201b108(arg1 + 0xE0);
    func_0201a67c(arg1 + 0x20, &func_ov008_021ac414, arg1, arg0 + temp_r4, (s32) M2C_FIELD(arg2, u16 *, 0),
                  (s32) M2C_FIELD(arg2, u8 *, 2));
    func_0201aa18(arg1 + 0x20);
    return arg0 + temp_r4;
}
