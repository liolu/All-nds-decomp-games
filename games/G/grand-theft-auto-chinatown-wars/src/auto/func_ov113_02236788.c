/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c408();               /* extern */
M2C_UNK func_0200c420();                    /* extern */
M2C_UNK func_02011128();         /* extern */
M2C_UNK func_ov113_02235ee0();                /* extern */
M2C_UNK func_ov113_022360f4();                /* extern */
extern M2C_UNK data_021818e4;

void func_ov113_02236788(void *arg0) {
    u8 var_r0;
    void *temp_r4;

    temp_r4 = M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 0x68);
    if (M2C_FIELD(temp_r4, u8 *, 0x695) == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    M2C_FIELD(temp_r4, u8 *, 0x695) = var_r0;
    M2C_FIELD(temp_r4, s8 *, 0x694) = 1;
    func_0200c408(M2C_FIELD(temp_r4, s32 *, 0x6F4), 0, 0x196);
    func_0200c420(M2C_FIELD(temp_r4, s32 *, 0x6F4), 1);
    M2C_FIELD(temp_r4, s8 *, 0x738) = 3;
    if (M2C_FIELD(temp_r4, u8 *, 0x695) == 0) {
        func_0200c420(M2C_FIELD(temp_r4, s32 *, 0x728), 1);
        func_0200c420(M2C_FIELD(temp_r4, s32 *, 0x72C), 0);
    } else {
        func_0200c420(M2C_FIELD(temp_r4, s32 *, 0x728), 0);
        func_0200c420(M2C_FIELD(temp_r4, s32 *, 0x72C), 1);
    }
    M2C_FIELD(temp_r4, s32 *, 0x698) = 0;
    func_0200c420(M2C_FIELD(temp_r4, s32 *, 0x71C));
    func_0200c420(M2C_FIELD(temp_r4, s32 *, 0x720), 1);
    func_0200c420(M2C_FIELD(temp_r4, s32 *, 0x724), 0);
    func_ov113_022360f4(temp_r4);
    func_ov113_02235ee0(temp_r4);
    func_02011128(&data_021818e4, 0x142, 0x7F);
}
