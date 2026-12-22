/* compiler: dsi/1.6sp1 */
#include "m2c.h"

M2C_UNK func_0202a490(); /* extern */
M2C_UNK func_0202c068(); /* extern */
extern M2C_UNK data_020734c6;

void func_0203f7dc(void *arg0) {
    s32 var_r3;
    void *var_r1;

    var_r3 = M2C_FIELD(arg0, s32 *, 0x38);
    if (M2C_FIELD(arg0, u8 *, 0x28) != 0) {
        var_r3 = M2C_FIELD(arg0, s32 *, 0x40);
    }
    if (M2C_FIELD(arg0, u8 *, 0x29) != 0) {
        var_r3 = M2C_FIELD(arg0, s32 *, 0x3C);
    }
    func_0202a490(M2C_FIELD(arg0, s16 *, 0x2A), M2C_FIELD(arg0, s16 *, 0x2C), 8, M2C_FIELD(arg0, u16 *, 0x30),
                  (s32) M2C_FIELD(arg0, u16 *, 0x32), var_r3, 0x1F);
    if (((u32) (M2C_FIELD(arg0, s32 *, 8) << 0x1F) >> 0x1F) == 0) {
        var_r1 = arg0 + 9;
    } else {
        var_r1 = M2C_FIELD(arg0, void **, 0x10);
    }
    func_0202c068(M2C_FIELD(arg0, s32 *, 0x34), var_r1, (s16) (M2C_FIELD(arg0, s16 *, 0x2A) + M2C_FIELD(arg0, s32 *, 0x14)),
                  (s16) (M2C_FIELD(arg0, s16 *, 0x2C) + M2C_FIELD(arg0, s32 *, 0x18)), &data_020734c6, 0, 9);
}
