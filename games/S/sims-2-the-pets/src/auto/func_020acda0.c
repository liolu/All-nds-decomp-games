/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020d7260();                    /* extern */
s32 func_020d7704();                    /* extern */
M2C_UNK func_020d91ac();              /* extern */
extern M2C_UNK data_02115aac;
extern M2C_UNK data_02115ad8;
extern M2C_UNK data_02139d3c;

void func_020acda0(void *arg0) {
    M2C_UNK var_r0;
    M2C_UNK var_r0_2;
    M2C_UNK var_r0_3;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;

    temp_r5 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r5 != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x674) & 1) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        func_020d7260(func_020d7704(var_r0), temp_r5);
    }
    var_r0_2                  = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    temp_r5_2                 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r5_2 != 0) {
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x674) & 1;
        if (temp_r1 != 0) {
            var_r0_2 = 1;
        }
        func_020d7260(func_020d7704(var_r0_2, temp_r1), temp_r5_2);
    }
    var_r0_3                  = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    temp_r5_3                 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_r5_3 != 0) {
        temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x674) & 1;
        if (temp_r1_2 != 0) {
            var_r0_3 = 1;
        }
        func_020d7260(func_020d7704(var_r0_3, temp_r1_2), temp_r5_3);
    }
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    func_020d91ac(M2C_FIELD(&data_02139d3c, s32 *, 0x18), &data_02115aac);
    func_020d91ac(M2C_FIELD(&data_02139d3c, s32 *, 0x18), &data_02115ad8);
}
