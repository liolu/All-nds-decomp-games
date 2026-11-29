/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_ov123_02069108(M2C_UNK *);
M2C_UNK func_ov123_0206916c(s32);
M2C_UNK func_ov123_020691a4();
M2C_UNK func_ov123_02069248();
M2C_UNK func_ov123_02069288(void *);
extern M2C_UNK func_ov123_0206d7dc;

s32 func_ov123_0206d184(void *arg0) {
    s8 temp_r0;
    s32 temp_r1;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 4);
    func_ov123_02069288(temp_r4);
    temp_r0 = M2C_FIELD(temp_r4, s8 *, 0x73);
    temp_r1 = M2C_FIELD(temp_r4, s32 *, 0x68);
    switch (temp_r0) {
        default:
            break;
        case 0:
        case 4:
            func_ov123_0206916c(temp_r1 + 0x20);
            func_ov123_020691a4();
            break;
        case 1:
            func_ov123_020691a4();
            func_ov123_02069248();
            func_ov123_02069108(&func_ov123_0206d7dc);
            break;
        case 2:
            func_ov123_02069248();
            break;
    }
    M2C_FIELD(temp_r4, s16 *, 0x70) = 1;
    return 0;
}
