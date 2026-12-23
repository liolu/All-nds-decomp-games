/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02093c50();                      /* extern */
extern M2C_UNK data_020c4250;

void func_0205f398(void) {
    if (M2C_FIELD(M2C_FIELD(&data_020c4250, void **, 8), s32 *, 0x1384) != 0) {
        func_02093c50(M2C_FIELD(&data_020c4250, void **, 8) + 0x1318);
    }
}
