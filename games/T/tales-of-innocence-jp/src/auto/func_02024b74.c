/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
s32 func_02011b80();                                /* extern */
M2C_UNK func_02011d10();     /* extern */
M2C_UNK func_02024be4();                            /* extern */
M2C_UNK func_020252a4();                            /* extern */
extern M2C_UNK data_02101f5c;
extern M2C_UNK data_02101fdc;
extern M2C_UNK data_02101fe4;

void func_02024b74(void) {
    M2C_FIELD(M2C_FIELD(&data_02101fdc, void **, 0x1C), M2C_UNK(**)(M2C_UNK *, s32), 4)(&data_02101fe4, 0);
    func_02011b48();
    func_02011d10(func_02011b80(), 0xD, M2C_FIELD(&data_02101f5c, s32 *, 0x20) + 0x1D00,
                  (M2C_FIELD(&data_02101f5c, s32 *, 0x18) + 0xE8) << 5, 0x740);
    func_02011b48();
    func_02011d10(func_02011b80(), 9, M2C_FIELD(&data_02101f5c, s32 *, 0x2C) + 0x200, 0x40, 0x74);
    func_02024be4();
    if (M2C_FIELD(&data_02101f5c, s32 *, 0x3C) != 0) {
        func_020252a4();
    }
}
