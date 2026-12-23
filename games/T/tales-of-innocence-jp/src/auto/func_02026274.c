/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02025ba4();                         /* extern */
M2C_UNK func_02025bf4();                            /* extern */
s32 func_020262cc();                                /* extern */
s32 func_02026348();                                /* extern */
extern M2C_UNK data_0208fa34;
extern M2C_UNK data_02102f60;

void func_02026274(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_02025bf4();
        return;
    }
    func_02025ba4(1);
    if (M2C_FIELD(&data_02102f60, u16 *, 4) != 0) {
        if (M2C_FIELD(&data_02102f60, s32 *, 0x30) != 0) {
            if (func_020262cc() == 0) {
                func_02025ba4(9);
            }
        } else if (func_02026348() == 0) {
            if (M2C_FIELD(&data_02102f60, M2C_UNK(**)(M2C_UNK *), 0x2C) != NULL) {
                M2C_FIELD(&data_02102f60, M2C_UNK(**)(M2C_UNK *), 0x2C)(&data_0208fa34);
            }
            func_02025ba4(9);
        }
    }
}
