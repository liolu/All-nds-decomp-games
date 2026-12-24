/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011128();         /* extern */
M2C_UNK func_0206f590();                    /* extern */
extern M2C_UNK data_021818e4;
extern M2C_UNK data_021e263c;

void func_0206fb20(void *arg0) {
    func_02011128(&data_021818e4, 0x18C, 0x7F);
    func_0206f590(M2C_FIELD(&data_021e263c, s32 *, 0x18), M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x84));
}
