#include "m2c.h"

M2C_UNK func_020445a8();                         /* extern */
M2C_UNK func_02044b2c();                         /* extern */
s32 func_02059658();                             /* extern */
M2C_UNK func_ov002_021a6ff8();              /* extern */
M2C_UNK func_ov002_021a7198();          /* extern */
M2C_UNK func_ov002_021a76f4();              /* extern */
extern s32 data_020ec87c;

s32 func_ov002_021a68c0(void *arg0) {
    s32 temp_r5;

    func_02044b2c(M2C_FIELD(arg0, s32 *, 0x18));
    func_020445a8(M2C_FIELD(arg0, s32 *, 0x1C));
    temp_r5 = data_020ec87c;
    func_ov002_021a7198(M2C_FIELD(arg0, s32 *, 8), temp_r5, M2C_FIELD(arg0, u8 *, 0x25));
    func_ov002_021a7198(M2C_FIELD(arg0, s32 *, 8) + 0x20, temp_r5, M2C_FIELD(arg0, u8 *, 0x25));
    if (M2C_FIELD(arg0, u8 *, 0x25) != 0) {
        if (func_02059658(M2C_FIELD(arg0, s32 *, 8)) != 0) {
            M2C_FIELD(arg0, s8 *, 0x24) = 1;
        } else if (func_02059658(M2C_FIELD(arg0, s32 *, 8) + 0x20) != 0) {
            M2C_FIELD(arg0, s8 *, 0x24) = 2;
        }
    }
    func_ov002_021a76f4(M2C_FIELD(arg0, s32 *, 0xC), temp_r5);
    func_ov002_021a6ff8(M2C_FIELD(arg0, s32 *, 4), temp_r5);
    return 1;
}
