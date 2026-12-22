/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02002edc();           /* extern */
M2C_UNK func_0200beb4();              /* extern */
M2C_UNK func_020de374();                /* extern */
s32 func_020dec60();                         /* extern */
s32 func_020fdb5c();                                /* extern */
M2C_UNK func_02115ea0();                   /* extern */
extern M2C_UNK data_02185d2c;
extern M2C_UNK data_02185d40;
extern M2C_UNK data_02185d44;
extern void *data_027e0280;

void func_020deb80(M2C_UNK arg0, s32 arg1, s32 arg2) {
    M2C_UNK *var_r4;

    if (func_020fdb5c() == 1) {
        var_r4 = &data_02185d40;
    } else {
        var_r4 = &data_02185d44;
    }
    func_02002edc(func_020dec60(1), M2C_FIELD(data_027e0280, s32 *, 0x120) + 0x4C00, 0x100);
    func_02002edc(func_020dec60(2), M2C_FIELD(data_027e0280, s32 *, 0x120) + 0x4D00, 0x100);
    func_02002edc(func_020dec60(3), M2C_FIELD(data_027e0280, s32 *, 0x120) + 0x4E00, 0x100);
    func_02002edc(func_020dec60(4), M2C_FIELD(data_027e0280, s32 *, 0x120) + 0x4F00, 0x100);
    func_02115ea0(&data_02185d2c);
    func_0200beb4(M2C_FIELD(data_027e0280, s32 *, 0x134) + (arg2 << 5), var_r4);
    func_020de374(arg0, arg2);
}
