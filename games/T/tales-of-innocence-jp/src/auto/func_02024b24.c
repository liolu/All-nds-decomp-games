/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
s32 func_02011b80();                                /* extern */
M2C_UNK func_02011d10();     /* extern */
M2C_UNK func_02024be4();                            /* extern */
M2C_UNK func_02024d78();              /* extern */
M2C_UNK func_0205c2a0();     /* extern */
extern M2C_UNK data_02101f5c;
extern M2C_UNK data_021020ea;

void func_02024b24(void) {
    if (M2C_FIELD(&data_02101f5c, s32 *, 0x3C) != 0) {
        func_02024d78(M2C_FIELD(&data_02101f5c, s32 *, 0x3C), &data_021020ea);
        func_0205c2a0(M2C_FIELD(&data_02101f5c, s32 *, 0x3C), -1, -1, -1, -1);
    }
    func_02011b48();
    func_02011d10(func_02011b80(), 9, M2C_FIELD(&data_02101f5c, s32 *, 0x2C) + 0x200, 0x40, 0x74);
    func_02024be4();
}
