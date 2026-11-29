/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0200e1a0(s32);                         /* extern */
s32 func_02010560();                                /* extern */
M2C_UNK func_02010574(s32);                         /* extern */
M2C_UNK func_ov123_02068e0c();                      /* extern */
M2C_UNK func_ov123_02068ea0();                      /* extern */
M2C_UNK func_ov123_02069184();                      /* extern */
M2C_UNK func_ov123_02069270();                      /* extern */
M2C_UNK func_ov123_0206cc84(s32, M2C_UNK);          /* extern */
M2C_UNK func_ov123_0206f2e0(void *);                /* extern */
M2C_UNK func_ov123_0206f2f8(void *);                /* extern */

s32 func_ov123_0206eb50(void *arg0) {
    s32 temp_r5;
    s32 var_r0;
    s32 var_r1;
    s8 temp_r0;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 4);
    var_r1  = 1;
    temp_r0 = M2C_FIELD(temp_r4, s8 *, 0x73);
    if ((temp_r0 != 0) && (temp_r0 != 4)) {
        var_r1 = 0;
    }
    if (var_r1 != 0) {
        func_0200e1a0(M2C_FIELD(temp_r4, s32 *, 0x68) + 0x20);
        func_ov123_02068ea0();
        func_ov123_02068e0c();
        func_ov123_02069184();
    }
    func_ov123_02069270();
    M2C_FIELD(temp_r4, s16 *, 0x70) = (s16) (M2C_FIELD(temp_r4, s16 *, 0x70) & ~6);
    if (M2C_FIELD(temp_r4, s8 *, 0x73) == 2) {
        var_r0 = M2C_FIELD(temp_r4, s32 *, 0x68);
    } else {
        var_r0 = M2C_FIELD(temp_r4, s32 *, 0x64);
    }
    func_ov123_0206cc84(var_r0, 0);
    temp_r5 = func_02010560();
    func_ov123_0206f2e0(temp_r4);
    func_ov123_0206f2f8(temp_r4);
    func_02010574(temp_r5);
    M2C_FIELD(temp_r4, s16 *, 0x70) = (s16) (M2C_FIELD(temp_r4, s16 *, 0x70) | 0x20);
    return 0;
}
