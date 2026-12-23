/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02040bb8();                    /* extern */
extern M2C_UNK data_02144e08;

void func_02040dd8(void) {
    func_02040bb8(M2C_FIELD(&data_02144e08, s32 *, 0), M2C_FIELD(&data_02144e08, s32 *, 8));
}
