/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020396a0();                      /* extern */
M2C_UNK func_0204b914();                      /* extern */
M2C_UNK func_0204cecc();                            /* extern */
extern M2C_UNK data_021144e8;

void *func_0204b920(void *arg0) {
    func_0204cecc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021144e8;
    M2C_FIELD(arg0, s32 *, 0x60)   = 1;
    func_0204b914(arg0 + 0x28);
    func_020396a0(arg0 + 0x30);
    func_020396a0(arg0 + 0x3C);
    func_020396a0(arg0 + 0x48);
    func_020396a0(arg0 + 0x54);
    return arg0;
}
