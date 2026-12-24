#include "m2c.h"

M2C_UNK func_0202d290(s32);                         /* extern */
M2C_UNK func_0202d518(s32);                         /* extern */
M2C_UNK func_0202d864(s32);                         /* extern */
M2C_UNK func_02051660(s32);                         /* extern */
extern s32 data_020da760;
extern s32 data_020da764;
extern s32 data_020da770;

void func_0202babc(void) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;

    temp_r4 = data_020da764;
    if (temp_r4 != 0) {
        func_0202d864(temp_r4);
        func_02051660(temp_r4);
    }
    temp_r4_2 = data_020da760;
    if (temp_r4_2 != 0) {
        func_0202d518(temp_r4_2);
        func_02051660(temp_r4_2);
    }
    temp_r4_3 = data_020da770;
    if (temp_r4_3 != 0) {
        func_0202d290(temp_r4_3);
        func_02051660(temp_r4_3);
    }
    data_020da764 = 0;
    data_020da760 = 0;
    data_020da770 = 0;
}
