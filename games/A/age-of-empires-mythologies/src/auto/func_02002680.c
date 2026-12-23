/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004438();      /* extern */
extern M2C_UNK data_02153cdc;

void func_02002680(M2C_UNK arg0) {
    func_02004438(arg0, 0, 0x14, 8);
    if (M2C_FIELD(&data_02153cdc, s32 *, 8) != 0) {
        M2C_FIELD(&data_02153cdc, s32 *, 8) = (s32) (M2C_FIELD(&data_02153cdc, s32 *, 8) - 1);
    }
}
