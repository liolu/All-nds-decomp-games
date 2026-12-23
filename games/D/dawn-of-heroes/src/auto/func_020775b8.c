/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0206d0bc();                         /* extern */
M2C_UNK func_0206d0cc();                    /* extern */
M2C_UNK func_0206d7ec();                            /* extern */
M2C_UNK func_02077bd0();                            /* extern */
extern M2C_UNK data_020a5ac4;
extern M2C_UNK data_020c4e40;

void func_020775b8(void) {
    if (M2C_FIELD(&data_020a5ac4, s32 *, 4) != -1) {
        func_0206d0cc(M2C_FIELD(&data_020a5ac4, s32 *, 4), 2);
        func_0206d0bc(M2C_FIELD(&data_020a5ac4, s32 *, 4));
    }
    M2C_FIELD(&data_020a5ac4, s32 *, 4) = -1;
    func_02077bd0();
    if (M2C_FIELD(&data_020c4e40, s32 *, 0x28) != 0) {
        func_0206d7ec();
        M2C_FIELD(&data_020c4e40, s32 *, 0x28) = 0;
        M2C_FIELD(&data_020c4e40, s32 *, 0x18) = 0;
        M2C_FIELD(&data_020c4e40, s32 *, 8)    = 0;
    }
}
