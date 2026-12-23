/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
s32 func_02011b80();                                /* extern */
M2C_UNK func_02011d10();     /* extern */
s32 func_0203be8c();                                /* extern */
M2C_UNK func_0204678c();         /* extern */
M2C_UNK func_02046990();         /* extern */
extern M2C_UNK data_02106a74;
extern M2C_UNK data_02106a98;
extern M2C_UNK data_02106ab4;
extern M2C_UNK data_02106acc;

void func_0203baa0(void) {
    if (func_0203be8c() & 1) {
        M2C_FIELD(M2C_FIELD(&data_02106a74, void **, 0x54), M2C_UNK(**)(M2C_UNK *, s32), 4)(&data_02106ab4, 0);
        func_02011b48();
        func_02011d10(func_02011b80(), 0xD, M2C_FIELD(&data_02106a74, s32 *, 8), M2C_FIELD(&data_02106a74, s32 *, 4) << 5,
                      0x1400);
        M2C_FIELD(&data_02106a74, s32 *, 0x18) = 0;
        M2C_FIELD(&data_02106a74, s32 *, 0x14) = 0;
        func_0204678c(0, &data_02106a98, 0xC);
        func_02046990(&data_02106acc, 0, 0x4E);
    }
}
