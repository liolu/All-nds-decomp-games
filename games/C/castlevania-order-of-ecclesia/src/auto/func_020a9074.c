#include "m2c.h"

M2C_UNK func_02031834();                 /* extern */
extern M2C_UNK data_02100258;

void func_020a9074(void *arg0) {
    s16 temp_r2;
    s16 temp_r2_2;

    if (M2C_FIELD(arg0, u8 *, 0xA6) == 0) {
        return;
    }
    if (M2C_FIELD(&data_02100258, s16 *, 0x76) == 0x19) {
        temp_r2 = M2C_FIELD(arg0, s16 *, 0xA8);
        func_02031834(arg0, (s16) (temp_r2 + ((s32) (temp_r2 + ((u32) (temp_r2 >> 1) >> 0x1E)) >> 2)));
    }
    if (M2C_FIELD(&data_02100258, s16 *, 0x78) != 0x19) {
        return;
    }
    temp_r2_2 = M2C_FIELD(arg0, s16 *, 0xA8);
    func_02031834(arg0, (s16) (temp_r2_2 + ((s32) (temp_r2_2 + ((u32) (temp_r2_2 >> 1) >> 0x1E)) >> 2)));
}
