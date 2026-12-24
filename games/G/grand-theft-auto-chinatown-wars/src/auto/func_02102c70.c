/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021127d0(); /* extern */
extern M2C_UNK data_021f2250;
extern M2C_UNK func_021034cc;

void func_02102c70(M2C_UNK arg0, s32 *arg1) {
    if (M2C_FIELD(M2C_FIELD(&data_021f2250, void **, 0xC), s32 *, 0x18) != 0) {
        func_021127d0(arg0, *arg1, 0, 0, &func_021034cc, 0);
    }
}
