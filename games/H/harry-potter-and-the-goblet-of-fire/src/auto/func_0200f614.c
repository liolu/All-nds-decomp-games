/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02010ca4();                 /* extern */

void func_0200f614(void *arg0) {
    s32 var_r2;
    u8 var_r4;
    void *temp_r2;

    if (M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x34) != NULL) {
        var_r4 = M2C_FIELD(arg0, u8 *, 0x96);
    } else {
        var_r4 = 0;
    }
    if (var_r4 == 1) {
        M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) & ~0x40);
        M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x34)(arg0);
        if (M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x34) != NULL) {
            var_r4 = M2C_FIELD(arg0, u8 *, 0x96);
        } else {
            var_r4 = 0;
        }
        var_r2 = M2C_FIELD(arg0, s32 *, 8) & 0x40;
    } else {
        var_r2 = 0;
    }
    if (!(M2C_FIELD(arg0, s32 *, 8) & 0x100) && (var_r2 == 0)) {
        temp_r2 = M2C_FIELD(arg0, void **, 0);
        func_02010ca4(
            temp_r2 +
                ((M2C_FIELD(temp_r2, u8 *, 4) << 0x18) |
                 ((M2C_FIELD(temp_r2, u8 *, 3) << 0x10) | (M2C_FIELD(temp_r2, u8 *, 1) | (M2C_FIELD(temp_r2, u8 *, 2) << 8)))),
            (M2C_FIELD(temp_r2, u8 *, 8) << 0x18) |
                ((M2C_FIELD(temp_r2, u8 *, 7) << 0x10) | (M2C_FIELD(temp_r2, u8 *, 5) | (M2C_FIELD(temp_r2, u8 *, 6) << 8))));
    }
    if (var_r4 == 3) {
        M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) & ~0x40);
        M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x34)(arg0);
    }
    M2C_FIELD(arg0, void **, 0) = (void *) (M2C_FIELD(arg0, void **, 0) + 9);
}
