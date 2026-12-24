/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c408();               /* extern */
M2C_UNK func_0200c420();                    /* extern */
M2C_UNK func_02011128();         /* extern */
extern M2C_UNK data_021818e4;

void func_ov113_02236664(void *arg0) {
    void *temp_r4;

    temp_r4                        = M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 0x68);
    M2C_FIELD(temp_r4, s8 *, 0x94) = 1;
    func_0200c408(M2C_FIELD(temp_r4, s32 *, 0x6F4), 0x38, 0x196);
    func_0200c420(M2C_FIELD(temp_r4, s32 *, 0x6F4), 1);
    M2C_FIELD(temp_r4, s8 *, 0x738) = 3;
    func_02011128(&data_021818e4, 0x142, 0x7F);
}
