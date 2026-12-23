/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff8688();                             /* extern */
M2C_UNK func_02051208();             /* extern */
s32 func_0207151c();                             /* extern */
M2C_UNK func_02071884();               /* extern */
M2C_UNK func_0207e8e8();        /* extern */
extern M2C_UNK data_020bb5e8;
extern M2C_UNK data_020bb60c;
extern M2C_UNK data_027e0168;

void func_02010bdc(void) {
    s32 sp0;
    s32 temp_r0;
    s32 temp_r1;

    if (M2C_FIELD(&data_020bb5e8, u8 *, 0) != 0) {
        func_0207e8e8(&data_027e0168, &data_020bb60c);
        if (func_0207151c(1) == 0) {
            temp_r0                             = M2C_FIELD(&data_020bb5e8, s32 *, 8) + func_01ff8688(0x400);
            M2C_FIELD(&data_020bb5e8, s32 *, 8) = temp_r0;
            temp_r1                             = temp_r0 >> 0xC;
            func_02071884(1, temp_r1, temp_r1);
        }
        if (M2C_FIELD(&data_020bb5e8, s32 *, 0xC) != 0) {
            sp0 = M2C_FIELD(&data_020bb5e8, s32 *, 0xC);
            func_02051208(&sp0, 1, 1);
        }
    }
}
