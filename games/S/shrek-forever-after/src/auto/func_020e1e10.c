/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020eb768();                         /* extern */
extern M2C_UNK data_0214b5c0;
extern M2C_UNK data_0214bac0;

void func_020e1e10(s32 arg0, s32 arg1, s32 arg2) {
    if ((arg0 == 0xB) && (arg2 != 0)) {
        M2C_FIELD(&data_0214b5c0, s32 *, 4) = (s32) (M2C_FIELD(&data_0214b5c0, s32 *, 4) & ~0x20);
        func_020eb768(M2C_FIELD(&data_0214bac0, s32 *, 0x1C));
    }
}
