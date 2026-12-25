/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_02020050();
M2C_UNK func_02020158();           /* extern */
extern M2C_UNK data_020b170c;
extern M2C_UNK data_020b1718;

void func_02029c20(void *arg0) {
    M2C_UNK *temp_r5;
    s32 *temp_r1;
    s32 temp_r1_2;

    temp_r1 = M2C_FIELD(arg0, s32 **, 0);
    if (temp_r1 != 0) {
        *temp_r1                   = 0;
        M2C_FIELD(arg0, s32 **, 0) = NULL;
    }
    temp_r5 = M2C_FIELD(arg0, M2C_UNK **, 4);
    func_02020158(temp_r5, arg0);
    M2C_FIELD(arg0, M2C_UNK **, 4) = NULL;
    temp_r1_2                      = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r1_2 != 0) {
        func_02020050((s8 *) temp_r5 + 0xC, temp_r1_2);
        M2C_FIELD(M2C_FIELD(arg0, s32 *, 8), s32 *, 0xC) = 0;
        M2C_FIELD(arg0, s32 *, 8)                        = 0;
    }
    func_02020158(&data_020b1718, arg0);
    func_02020050(&data_020b170c, arg0);
    M2C_FIELD(arg0, s8 *, 0x2C) = 0;
}
