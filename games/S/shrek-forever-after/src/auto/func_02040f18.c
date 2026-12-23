/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02040bb8();                    /* extern */
extern M2C_UNK data_02144e1c;

void func_02040f18(void) {
    func_02040bb8(M2C_FIELD(&data_02144e1c, s32 *, 0), M2C_FIELD(&data_02144e1c, s32 *, 0xC));
    if (M2C_FIELD(&data_02144e1c, s32 *, 0x10) != 0) {
        func_02040bb8(M2C_FIELD(&data_02144e1c, s32 *, 4));
    }
}
