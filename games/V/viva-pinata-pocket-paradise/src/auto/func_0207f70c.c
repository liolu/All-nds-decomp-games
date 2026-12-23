/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0207f788();                            /* extern */
M2C_UNK func_0207f79c();                            /* extern */
M2C_UNK func_0208b6cc();                            /* extern */
M2C_UNK func_0208b7cc();                            /* extern */
M2C_UNK func_0208b7f4();                            /* extern */
s32 func_02092e74();                                /* extern */
s32 func_02092fc0();                                /* extern */
extern M2C_UNK data_020cdc48;

void func_0207f70c(void) {
    func_0207f79c();
    M2C_FIELD(&data_020cdc48, s32 *, 0x48) = 0x7FFFFFFF;
    if (func_02092fc0() != 0) {
        func_0208b6cc();
        func_0208b7cc();
        if (func_02092e74() != 0) {
            func_0207f788();
            return;
        }
        func_0208b7f4();
    }
}
