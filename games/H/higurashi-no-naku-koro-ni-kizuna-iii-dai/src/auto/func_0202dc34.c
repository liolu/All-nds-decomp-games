#include "m2c.h"

s32 func_0207958c();
void func_0207e410();
s32 func_0207e440();
void func_020797d8();
extern u16 data_0210f200;

s32 func_0202dc34(void *arg0) {
    s32 temp_r6;
    s32 var_r4;
    void *temp_r2;
    void *temp_r4;
    void *var_r6;

    var_r4 = 0;
    if ((((u32) (data_0210f200 << 0x1F) >> 0x1F) != 0) && (M2C_FIELD(arg0, s8 *, 0x2B) != 0x63)) {
        var_r6 = arg0;
        do {
            if (M2C_FIELD(var_r6, s8 *, 0x2B) == func_0207958c()) {
                temp_r6 = var_r4 * 0x2C;
                temp_r4 = arg0 + 0x28;
                if ((s32) * (s8 *) ((s8 *) temp_r4 + temp_r6) >= 6) {
                    return 0;
                }
                func_0207e410();
                temp_r2 = arg0 + temp_r6;
                func_0207e440((s32) * (u8 *) ((s8 *) temp_r4 + temp_r6), (s32) M2C_FIELD(temp_r2, u8 *, 0x29),
                              (s32) M2C_FIELD(temp_r2, u8 *, 0x2A));
                func_020797d8();
                return 1;
            }
            var_r6 += 0x2C;
            var_r4 += 1;
        } while (M2C_FIELD(var_r6, s8 *, 0x2B) != 0x63);
    }
    return 0;
}
