/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020085d0();      /* extern */
extern M2C_UNK data_020fc5c4;

void func_02006ddc(M2C_UNK arg0) {
    func_020085d0(arg0, 0, 0x14, 8);
    if (M2C_FIELD(&data_020fc5c4, s32 *, 4) != 0) {
        M2C_FIELD(&data_020fc5c4, s32 *, 4) = (s32) (M2C_FIELD(&data_020fc5c4, s32 *, 4) - 1);
    }
}
