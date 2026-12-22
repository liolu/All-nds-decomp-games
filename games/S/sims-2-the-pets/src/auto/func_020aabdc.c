/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020d6fe8(); /* extern */
s32 func_020d7704();                         /* extern */
s32 func_020d9300();                             /* extern */
extern M2C_UNK data_02139d3c;

void func_020aabdc(void *arg0) {
    M2C_UNK var_r0;
    M2C_UNK var_r0_2;
    M2C_UNK var_r0_3;
    s32 temp_r0;
    s8 temp_r4;
    s8 temp_r4_2;
    s8 temp_r7;
    s8 temp_r7_2;

    if (M2C_FIELD(arg0, s8 *, 0x78) == -1) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x74) == -1) {
        return;
    }
    temp_r0 = func_020d9300(M2C_FIELD(&data_02139d3c, s32 *, 0x18));
    if (temp_r0 == 0) {
        return;
    }
    if (M2C_FIELD(arg0, u16 *, 0x7E) & 1) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    func_020d6fe8(func_020d7704(var_r0), temp_r0, M2C_FIELD(arg0, s8 *, 0x86), M2C_FIELD(arg0, s8 *, 0x7A) * 0x10,
                  M2C_FIELD(arg0, s8 *, 0x78) * 0x10, 0x10);
    temp_r7 = M2C_FIELD(arg0, s8 *, 0x79);
    if (temp_r7 != -1) {
        temp_r4 = M2C_FIELD(arg0, s8 *, 0x7B);
        if (temp_r4 != -1) {
            if (M2C_FIELD(arg0, u16 *, 0x7E) & 1) {
                var_r0_2 = 1;
            } else {
                var_r0_2 = 0;
            }
            func_020d6fe8(func_020d7704(var_r0_2), temp_r0, M2C_FIELD(arg0, s8 *, 0x86), temp_r4 * 0x10, temp_r7 * 0x10, 0x10);
        }
    }
    temp_r7_2 = M2C_FIELD(arg0, s8 *, 0x7C);
    if (temp_r7_2 == -1) {
        return;
    }
    temp_r4_2 = M2C_FIELD(arg0, s8 *, 0x7D);
    if (temp_r4_2 == -1) {
        return;
    }
    if (M2C_FIELD(arg0, u16 *, 0x7E) & 1) {
        var_r0_3 = 1;
    } else {
        var_r0_3 = 0;
    }
    func_020d6fe8(func_020d7704(var_r0_3), temp_r0, M2C_FIELD(arg0, s8 *, 0x86), temp_r4_2 * 0x10, temp_r7_2 * 0x10, 0x10);
}
