/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200837c();               /* extern */
M2C_UNK func_02052f64();              /* extern */
extern M2C_UNK data_021e1a3c;
extern s32 data_027e06f4;
extern M2C_UNK data_027e06f8;

void func_ov190_02235c9c(void) {
    M2C_FIELD(M2C_FIELD(&data_021e1a3c, void **, 4), s32 *, 0xA4) = 0xD;
    func_0200837c(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4))) + 0xEAC, 4, 1);
    func_0200837c(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4))) + 0xE94, 4, 1);
    func_02052f64(&data_021e1a3c, 0);
}
