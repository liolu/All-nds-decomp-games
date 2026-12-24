/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02007728();
s32 func_02008efc();
void func_ov153_0223a198();
extern M2C_UNK data_02178a30;
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_027e0118;

void func_ov153_0223b1c8(void) {
    func_02007728(&data_027e0118, 1);
    func_02008efc(&data_02178a30, 1);
    func_02007728(&data_027e0118, 0);
    func_02008efc(&data_02178a30, 0);
    if ((M2C_FIELD(&data_021e1a3c, void **, 4) != 0) &&
        (M2C_FIELD(M2C_FIELD(&data_021e1a3c, void **, 4), s32 *, 0x2E8) == 4)) {
        func_ov153_0223a198((s32) M2C_FIELD(&data_021e1a3c, void **, 4));
    }
}
