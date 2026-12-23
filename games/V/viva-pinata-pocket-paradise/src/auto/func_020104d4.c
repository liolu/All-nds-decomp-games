/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff8688();                             /* extern */
M2C_UNK func_0203dad4();                            /* extern */
M2C_UNK func_02051208();         /* extern */
s32 func_0207151c();                             /* extern */
M2C_UNK func_02071884();               /* extern */
M2C_UNK func_0207e8e8();        /* extern */
extern M2C_UNK data_020bb5a8;
extern M2C_UNK data_020bb5c8;
extern M2C_UNK data_020bb5d0;
extern M2C_UNK data_027e0168;

void func_020104d4(void) {
    s32 temp_r0;
    s32 temp_r1;

    if (M2C_FIELD(&data_020bb5a8, void **, 0x10) != NULL) {
        if (M2C_FIELD(M2C_FIELD(&data_020bb5a8, void **, 0x10), u8 *, 0x30A) != 0) {
            func_0203dad4();
        }
        if (func_0207151c(1) == 0) {
            temp_r0                                = M2C_FIELD(&data_020bb5a8, s32 *, 0x24) + func_01ff8688(0x400);
            M2C_FIELD(&data_020bb5a8, s32 *, 0x24) = temp_r0;
            temp_r1                                = temp_r0 >> 0xC;
            func_02071884(1, temp_r1, temp_r1);
        }
    }
    if (M2C_FIELD(&data_020bb5a8, s32 *, 0x20) != 0) {
        func_0207e8e8(&data_027e0168, &data_020bb5d0);
        func_02051208(&data_020bb5c8, 1, 1);
    }
}
