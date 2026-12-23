/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01fff2f0();              /* extern */
extern M2C_UNK data_0209baec;
extern M2C_UNK data_020c3014;
extern M2C_UNK data_020c3024;

s32 func_0202fbe4(void) {
    s32 temp_r1;

    if (M2C_FIELD(&data_020c3014, s32 *, 0xC) != 0) {
        temp_r1 = M2C_FIELD(((M2C_UNK *) ((s8 *) &data_0209baec + (M2C_FIELD(&data_020c3014, s32 *, 0xC) << 5))), s32 *, 0x1C);
        if (temp_r1 != 0) {
            M2C_FIELD(&data_020c3014, s32 *, 0xC) = temp_r1;
            func_01fff2f0(&data_020c3024, temp_r1 - 1);
            return 1;
        }
    }
    return 0;
}
