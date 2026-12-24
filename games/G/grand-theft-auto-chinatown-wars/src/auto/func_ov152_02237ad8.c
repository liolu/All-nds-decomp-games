/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov152_02237be0();                   /* extern */
extern M2C_UNK data_021e1a3c;

void func_ov152_02237ad8(void) {
    if (M2C_FIELD(&data_021e1a3c, void **, 4) != NULL) {
        func_ov152_02237be0(M2C_FIELD(M2C_FIELD(&data_021e1a3c, void **, 4), s32 *, 0x238));
    }
}
