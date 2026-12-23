/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020ef0c0(); /* extern */
s32 func_020ef3a4();                                /* extern */
extern M2C_UNK data_02160814;
extern M2C_UNK data_0216081c;
extern M2C_UNK data_02160824;

void func_020ef7c8(void) {
    func_020ef0c0(M2C_FIELD(&data_02160814, s32 *, 4), &data_02160824, M2C_FIELD(&data_02160814, s32 *, 0x50), 0,
                  &data_0216081c, 8);
    M2C_FIELD(&data_02160814, s32 *, 0x54) = func_020ef3a4();
}
