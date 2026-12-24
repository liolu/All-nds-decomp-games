/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02135370(); /* extern */
s32 func_02135618();                          /* extern */
M2C_UNK func_021356d0();                      /* extern */
M2C_UNK func_02135b88();                         /* extern */
extern M2C_UNK data_021f29e8;
extern M2C_UNK data_021f29f0;
extern M2C_UNK func_0210a160;

void func_02109ed4(void) {
    func_02135b88(M2C_FIELD(&data_021f29e8, void **, 8) + 0x13D8);
    M2C_FIELD(M2C_FIELD(&data_021f29e8, void **, 8), s32 *, 0x13F0) = 0;
    if ((M2C_FIELD(M2C_FIELD(&data_021f29e8, void **, 8), s32 *, 0x1384) == 0) ||
        (func_02135618(M2C_FIELD(&data_021f29e8, void **, 8) + 0x1318) != 0)) {
        func_02135370(M2C_FIELD(&data_021f29e8, void **, 8) + 0x1318, &func_0210a160, &data_021f29f0,
                      M2C_FIELD(&data_021f29e8, void **, 8) + 0x1000, 0x1000, 0x10);
        func_021356d0(M2C_FIELD(&data_021f29e8, void **, 8) + 0x1318);
    }
}
