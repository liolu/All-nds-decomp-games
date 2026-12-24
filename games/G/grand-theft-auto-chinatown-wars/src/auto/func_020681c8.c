/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011128();         /* extern */
M2C_UNK func_02067984();                         /* extern */
extern M2C_UNK data_021818e4;
extern M2C_UNK data_021e1a3c;

void func_020681c8(void) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(&data_021e1a3c, void **, 4);
    if (temp_r4 != NULL) {
        func_02011128(&data_021818e4, 0x142, 0x7F);
        func_02067984(M2C_FIELD(temp_r4, s32 *, 0xDE0));
    }
}
