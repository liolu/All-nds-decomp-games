#include "m2c.h"

M2C_UNK func_020148b0();                   /* extern */
M2C_UNK func_020148e8();              /* extern */
M2C_UNK func_02014acc(); /* extern */
s16 func_02015b64();         /* extern */
M2C_UNK func_020220ec();                            /* extern */
extern M2C_UNK data_0208f0a4;
extern s32 data_020a8340;
extern M2C_UNK data_020a8464;
extern M2C_UNK data_022a5570;
extern M2C_UNK data_022a5574;

void func_02022018(void) {
    M2C_FIELD(&data_022a5570, s16 *, 0) = func_02015b64(data_020a8340, &data_0208f0a4, 0);
    func_020148b0(&data_022a5574);
    func_020148e8(&data_022a5574, M2C_FIELD(&data_022a5570, s16 *, 0));
    func_02014acc(&data_022a5574, 0, 0, 0x3E4, 0xD, 0, 1, 0);
    M2C_FIELD(&data_022a5570, s16 *, 0x3C) = 0;
    func_020220ec();
    M2C_FIELD(&data_020a8464, s8 *, 0)  = 0;
    M2C_FIELD(&data_020a8464, s32 *, 4) = 0;
}
