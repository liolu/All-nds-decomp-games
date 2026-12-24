/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021112c4(); /* extern */
s32 func_021115a8();                                /* extern */
extern M2C_UNK data_021f2b78;
extern M2C_UNK data_021f2b80;
extern M2C_UNK data_021f2b88;

void func_021119cc(void) {
    func_021112c4(M2C_FIELD(&data_021f2b78, s32 *, 4), &data_021f2b88, M2C_FIELD(&data_021f2b78, s32 *, 0x50), 0,
                  &data_021f2b80, 8);
    M2C_FIELD(&data_021f2b78, s32 *, 0x54) = func_021115a8();
}
