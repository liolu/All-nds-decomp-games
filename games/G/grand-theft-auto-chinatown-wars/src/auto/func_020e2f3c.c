/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80e0();                 /* extern */
void *func_02021710();                              /* extern */
M2C_UNK func_020e6e1c();                      /* extern */
extern M2C_UNK data_02168ff4;
extern M2C_UNK data_021eddc4;
extern M2C_UNK data_027e06f8;

void *func_020e2f3c(void *arg0) {
    void *temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02168ff4;
    if (*((M2C_UNK *) ((s8 *) &data_027e06f8 + (M2C_FIELD(arg0, u8 *, 0x56) * 4))) != 0) {
        temp_r0                         = func_02021710(arg0);
        M2C_FIELD(temp_r0, u8 *, 0x28B) = (u8) (M2C_FIELD(temp_r0, u8 *, 0x28B) - 1);
    }
    M2C_FIELD(&data_021eddc4, s8 *, 3) = 0;
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0x47C), arg0 + 0x47C);
    func_020e6e1c(arg0);
    return arg0;
}
