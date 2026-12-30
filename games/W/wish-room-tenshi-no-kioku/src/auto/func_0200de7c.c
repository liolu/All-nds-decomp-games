#include "m2c.h"

M2C_UNK func_0200e290();                      /* extern */
M2C_UNK func_02084730(); /* extern */
M2C_UNK func_020851a4(); /* extern */
s32 func_02097358();                       /* extern */
extern M2C_UNK data_020fea78;
extern M2C_UNK data_02104738;

void func_0200de7c(void *arg0) {
    s16 temp_r0;
    s16 temp_r0_2;

    func_02084730(&data_020fea78, 1, 0, 0x119A, 0x1F, 7, 0x7FFF, 0);
    func_020851a4(&data_020fea78, 7, 0, M2C_FIELD(arg0, s16 *, 0x170), 0, 0xC0, 0x100, 0, 0, 0xC0, 0x100, 0x1000, 0x1F, 0,
                  0x7FFF, 0, -1);
    if (func_02097358(&data_02104738) != 0) {
        func_0200e290(arg0);
    }
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x176);
    if ((s32) temp_r0 > 0) {
        func_02084730(&data_020fea78, 1, 0, 0x99A, (s32) temp_r0, 7, 0x7FFF, 0);
    }
    temp_r0_2 = M2C_FIELD(arg0, s16 *, 0x176);
    if ((s32) temp_r0_2 >= 0) {
        return;
    }
    func_02084730(&data_020fea78, 1, 1, 0x99A, (s32) (s16) (0 - temp_r0_2), 7, 0x7FFF, 0);
}
