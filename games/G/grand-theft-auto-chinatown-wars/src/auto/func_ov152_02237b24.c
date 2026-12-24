/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020120a0();                   /* extern */
M2C_UNK func_ov152_02237960();              /* extern */
s32 func_ov152_02237c48();                          /* extern */
extern M2C_UNK data_021818e4;
extern M2C_UNK data_021e1a3c;

void func_ov152_02237b24(void) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(&data_021e1a3c, void **, 4);
    if ((temp_r4 != NULL) && (func_ov152_02237c48() != 0)) {
        func_020120a0(&data_021818e4);
        func_ov152_02237960(M2C_FIELD(temp_r4, s32 *, 0x238), 0);
    }
}
