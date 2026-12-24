/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c408();               /* extern */
M2C_UNK func_0200c420();                    /* extern */
M2C_UNK func_02011128();         /* extern */
extern M2C_UNK data_021818e4;

void func_ov128_0223659c(void *arg0) {
    M2C_UNK (*temp_r1)(s32);
    void *temp_r4;

    temp_r4                         = M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 0x68);
    M2C_FIELD(temp_r4, s8 *, 0x704) = 1;
    temp_r1                         = M2C_FIELD(temp_r4, M2C_UNK(**)(s32), 0x730);
    if (temp_r1 != NULL) {
        temp_r1(M2C_FIELD(temp_r4, s32 *, 0x734));
    }
    func_0200c408(M2C_FIELD(temp_r4, s32 *, 0x6F4), 0xE0, 0x196);
    func_0200c420(M2C_FIELD(temp_r4, s32 *, 0x6F4), 1);
    M2C_FIELD(temp_r4, s8 *, 0x738) = 3;
    func_02011128(&data_021818e4, 0x142, 0x7F);
}
