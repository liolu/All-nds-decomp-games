/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020939c8(); /* extern */
s32 func_02093c70();                          /* extern */
M2C_UNK func_02093cfc();                      /* extern */
M2C_UNK func_020941cc();                         /* extern */
extern M2C_UNK data_020c4250;
extern M2C_UNK data_020c4258;
extern M2C_UNK func_0205f510;

void func_0205f284(void) {
    func_020941cc(M2C_FIELD(&data_020c4250, void **, 8) + 0x13D8);
    M2C_FIELD(M2C_FIELD(&data_020c4250, void **, 8), s32 *, 0x13F0) = 0;
    if ((M2C_FIELD(M2C_FIELD(&data_020c4250, void **, 8), s32 *, 0x1384) == 0) ||
        (func_02093c70(M2C_FIELD(&data_020c4250, void **, 8) + 0x1318) != 0)) {
        func_020939c8(M2C_FIELD(&data_020c4250, void **, 8) + 0x1318, &func_0205f510, &data_020c4258,
                      M2C_FIELD(&data_020c4250, void **, 8) + 0x1000, 0x1000, 0x10);
        func_02093cfc(M2C_FIELD(&data_020c4250, void **, 8) + 0x1318);
    }
}
