/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02141340();                            /* extern */
extern M2C_UNK data_021fcb80;

void func_0214149c(s32 arg0) {
    M2C_FIELD(M2C_FIELD(&data_021fcb80, void **, 0xC), s32 *, 0x1320) = 1;
    func_02141340(arg0);
}
