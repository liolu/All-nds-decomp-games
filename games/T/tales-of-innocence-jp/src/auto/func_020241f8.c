/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
s32 func_02011b80();                                /* extern */
M2C_UNK func_02011d10();     /* extern */
M2C_UNK func_02024be4();                            /* extern */
s32 func_02024c10();                                /* extern */
M2C_UNK func_020252a4();                            /* extern */
extern M2C_UNK data_02101f5c;
extern M2C_UNK data_02101fcc;
extern M2C_UNK data_02101fdc;

void func_020241f8(void) {
    if ((func_02024c10() & 1) && (M2C_FIELD(&data_02101f5c, s32 *, 0x34) != 0)) {
        M2C_FIELD(M2C_FIELD(&data_02101fdc, void **, 4), M2C_UNK(**)(M2C_UNK *, s32), 4)(&data_02101fcc, 0);
        func_02011b48();
        func_02011d10(func_02011b80(), 0xD, M2C_FIELD(&data_02101f5c, s32 *, 0x20),
                      M2C_FIELD(&data_02101f5c, s32 *, 0x18) << 5, 0x1D00);
        func_02011b48();
        func_02011d10(func_02011b80(), 9, M2C_FIELD(&data_02101f5c, s32 *, 0x2C), 0x3C2, 0x1D0);
        func_02024be4();
        if (M2C_FIELD(&data_02101f5c, s32 *, 4) != 0) {
            func_020252a4();
        }
        M2C_FIELD(&data_02101f5c, s32 *, 0x34) = 0;
    }
}
