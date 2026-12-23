/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009354();      /* extern */
extern M2C_UNK data_0213c3b8;

void func_02007560(M2C_UNK arg0) {
    func_02009354(arg0, 0, 0x14, 8);
    if (M2C_FIELD(&data_0213c3b8, s32 *, 8) != 0) {
        M2C_FIELD(&data_0213c3b8, s32 *, 8) = (s32) (M2C_FIELD(&data_0213c3b8, s32 *, 8) - 1);
    }
}
