/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_02130b54();               /* extern */
extern M2C_UNK data_ov001_02259c24;

void func_ov001_02151cb0(s32 arg0) {
    s32 temp_r1;
    s32 var_ip;
    void *temp_r2;

    var_ip = 3;
loop_1:
    if (arg0 == M2C_FIELD((M2C_FIELD(&data_ov001_02259c24, void **, 4) + (var_ip * 4)), s32 *, 0x2E0)) {
        if (var_ip > 0) {
            do {
                temp_r2 = M2C_FIELD(&data_ov001_02259c24, void **, 4) + (var_ip * 4);
                temp_r1 = M2C_FIELD(temp_r2, s32 *, 0x2DC);
                var_ip -= 1;
                M2C_FIELD(temp_r2, s32 *, 0x2E0) = temp_r1;
            } while (var_ip > 0);
        }
        M2C_FIELD((M2C_FIELD(&data_ov001_02259c24, void **, 4) + (var_ip * 4)), s32 *, 0x2E0) = -1;
        M2C_FIELD(M2C_FIELD(&data_ov001_02259c24, void **, 4), s32 *, 0x2F0) =
            (s32) (M2C_FIELD(M2C_FIELD(&data_ov001_02259c24, void **, 4), s32 *, 0x2F0) + 1);
        func_ov001_02130b54(0x66);
        return;
    }
    var_ip -= 1;
    if (var_ip < 0) {
        return;
    }
    goto loop_1;
}
