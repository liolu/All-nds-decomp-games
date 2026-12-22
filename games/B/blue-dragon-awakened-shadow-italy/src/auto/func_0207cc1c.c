#include "m2c.h"

M2C_UNK func_020077d0();                   /* extern */
s32 func_02007c94();                         /* extern */
s32 func_02007ca8();                         /* extern */
M2C_UNK func_02007e5c();                /* extern */
s32 func_02008138();      /* extern */
M2C_UNK func_02009978(); /* extern */
M2C_UNK func_0207cdd0(); /* extern */
s32 func_0207cf10(); /* extern */
extern M2C_UNK data_020fd36c;
extern M2C_UNK data_020fd374;
extern M2C_UNK data_02110268;
extern M2C_UNK data_021102b0;
extern M2C_UNK data_021102e8;
extern M2C_UNK data_02110328;
extern M2C_UNK data_02110368;

void func_0207cc1c(void) {
    s32 temp_r4;
    s32 temp_r4_2;

    if (M2C_FIELD(&data_02110268, M2C_UNK **, 4) != NULL) {
        return;
    }
    func_020077d0(&data_021102b0);
    M2C_FIELD(&data_02110268, M2C_UNK **, 4) = &data_02110328;
    temp_r4                                  = func_02007c94(0);
    func_02007e5c(0, func_02008138(0, func_02007ca8(0), temp_r4, 0xF));
    temp_r4_2                           = func_02007ca8(0);
    M2C_FIELD(&data_02110268, s32 *, 8) = (s32) ((func_02007c94(0) & ~0xF) - ((temp_r4_2 + 0xF) & ~0xF));
    func_02009978(&data_02110368, 0, 0x3C);
    func_0207cdd0(&data_02110328, (M2C_FIELD(&data_02110268, s32 *, 8) - 0x46000) & ~0x3FF, &data_020fd36c, 0);
    M2C_FIELD(&data_02110268, s32 *, 0x14) = func_0207cf10(&data_02110328, 0, 8, 0);
    func_0207cdd0(&data_021102e8, 0x1E000, &data_020fd374, 0);
}
