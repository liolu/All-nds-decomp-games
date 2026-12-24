/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_0208fa7c();
void func_02092758();
s32 func_02092770();
void func_0208f9e8();
s32 func_02092740();
s32 func_02092288();                       /* extern */
extern M2C_UNK data_020c83ac;
extern M2C_UNK data_020e5d58;

s32 func_020923b4(void) {
    s32 var_r7;
    s32 temp_r6_2;
    s16 temp_r6;
    M2C_UNK *var_r5;
    s32 temp_r1;
    s32 var_r0;

    var_r5 = &data_020e5d58;
    var_r7 = 0;
    do {
        temp_r1 = M2C_FIELD(var_r5, s32 *, 0x10C);
        var_r0  = (s32) (temp_r1 << 0x1F) >> 0x1F;
        if (var_r0 != 0) {
            if (M2C_FIELD(var_r5, s32 *, 0x110) == 0) {
                var_r0 = func_02092288(var_r5);
            } else {
                if ((((s32) (temp_r1 << 0x1D) >> 0x1F) != 0) && (M2C_FIELD(var_r5, s32 *, 0x114) != 0)) {
                    func_0208fa7c(var_r5);
                    M2C_FIELD(var_r5, s32 *, 0x10C) |= 2;
                    M2C_FIELD(var_r5, s32 *, 0x10C) &= ~4;
                }
                var_r0 = (s32) (M2C_FIELD(var_r5, s32 *, 0x10C) << 0x1E) >> 0x1F;
                if (var_r0 != 0) {
                    func_02092758((s8 *) var_r5 + 0xE4);
                    temp_r6   = *((s16 *) ((s8 *) &data_020c83ac + (M2C_FIELD(var_r5, s32 *, 0x150) * 2)));
                    temp_r6_2 = *(s16 *) ((s8 *) &data_020c83ac + ((func_02092770((s8 *) var_r5 + 0xE4) >> 8) * 2));
                    temp_r6_2 = temp_r6_2 + (temp_r6);
                    if (temp_r6_2 != M2C_FIELD(var_r5, s32 *, 0x154)) {
                        func_0208f9e8(var_r5, temp_r6_2);
                        M2C_FIELD(var_r5, s32 *, 0x154) = temp_r6_2;
                    }
                    var_r0 = (s32) (M2C_FIELD(var_r5, s32 *, 0x10C) << 0x1C) >> 0x1F;
                    if (var_r0 != 0) {
                        var_r0 = func_02092740((s8 *) var_r5 + 0xE4);
                        if (var_r0 != 0) {
                            var_r0 = func_02092288(var_r5);
                        }
                    }
                }
            }
        }
        var_r7 += 1;
        var_r5 = (M2C_UNK *) ((s8 *) var_r5 + 0x15C);
    } while (var_r7 < 4);
    return var_r0;
}
