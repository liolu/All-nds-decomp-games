/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206ab7c();                         /* extern */
M2C_UNK func_020847a4();                         /* extern */
extern M2C_UNK data_020accdc;

void func_0200e190(void) {
    s32 temp_r4;
    s32 temp_r4_2;

    temp_r4 = M2C_FIELD(&data_020accdc, s32 *, 0);
    if (temp_r4 != 0) {
        func_020847a4(temp_r4);
        func_0206ab7c(temp_r4);
    }
    temp_r4_2 = M2C_FIELD(&data_020accdc, s32 *, 4);
    if (temp_r4_2 != 0) {
        func_020847a4(temp_r4_2);
        func_0206ab7c(temp_r4_2);
    }
    M2C_FIELD(&data_020accdc, s32 *, 0) = 0;
    M2C_FIELD(&data_020accdc, s32 *, 4) = 0;
}
