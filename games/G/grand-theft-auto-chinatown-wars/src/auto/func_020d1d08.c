/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020d1070();
void func_020d01b4();
extern M2C_UNK data_02178a20;
extern M2C_UNK data_021ece40;

void func_020d1d08(void *arg0) {
    s32 sp8[3];
    s32 temp_r0;
    s32 var_r4;
    u8 temp_r1;
    void *var_r5;

    var_r4 = 0;
    var_r5 = arg0;
    do {
        if (M2C_FIELD(var_r5, u8 *, 9) != 0) {
            M2C_FIELD(var_r5, s16 *, 0xC) = (s16) (M2C_FIELD(var_r5, s16 *, 0xC) - 2);
            if ((s32) M2C_FIELD(var_r5, s16 *, 0xC) < 0) {
                if ((M2C_FIELD(&data_02178a20, u8 *, 0xD) != 0) && (M2C_FIELD(var_r5, u8 *, 9) != 0)) {
                    (*(s32 *) sp8)           = M2C_FIELD(var_r5, s32 *, 0);
                    M2C_FIELD(sp8, s32 *, 4) = M2C_FIELD(var_r5, s32 *, 4);
                    M2C_FIELD(sp8, s32 *, 8) = 0;
                    temp_r0                  = func_020d1070((s32) &data_021ece40, (s32) M2C_FIELD(var_r5, u8 *, 8), (s32) sp8,
                                                             (s32) M2C_FIELD(var_r5, u16 *, 0xA), /* extra? */ -1, /* extra? */ 0);
                    temp_r1                  = M2C_FIELD(var_r5, u8 *, 8);
                    if ((temp_r1 != 0x19) && (temp_r1 != 0x1A) && (temp_r1 != 0x1B) && (temp_r1 != 0x1C)) {
                        func_020d01b4(temp_r0, (s32) sp8);
                    }
                }
                M2C_FIELD(var_r5, u8 *, 9) = 0U;
            }
        }
        var_r4 += 1;
        var_r5 += 0x10;
    } while (var_r4 < 0x19);
}
