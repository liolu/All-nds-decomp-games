/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02034c88();                            /* extern */
M2C_UNK func_02038fd8();              /* extern */
s32 func_020391fc();                       /* extern */
s32 func_0203a334();                       /* extern */
extern M2C_UNK data_0210926c;
extern M2C_UNK data_02109290;
extern s32 data_02109298;
extern M2C_UNK data_0210929c;

void func_02038f30(void) {
    func_02034c88();
    if ((func_020391fc(&data_02109290) == 0) && (func_0203a334(&data_02109290) == 0) &&
        (M2C_FIELD(&data_0210926c, s32 *, 0x2C) != 1)) {
        func_02038fd8(data_02109298, &data_0210929c);
    }
}
