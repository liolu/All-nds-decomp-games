/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_ov093_02224dd4(); /* extern */
extern M2C_UNK data_ov093_02229694;
extern M2C_UNK data_ov093_022296a0;
extern M2C_UNK data_ov093_02229820;
extern M2C_UNK data_ov093_0222982c;

void func_ov093_02229048(void *arg0) {
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp0[3];

    M2C_FIELD(arg0, s32 *, 0xEBC) = 0;
    M2C_FIELD(arg0, s8 *, 0xEC0)  = 1;
    M2C_FIELD(arg0, s8 *, 0xEC1)  = 1;
    M2C_FIELD(arg0, s8 *, 0xEC2)  = 0;
    M2C_FIELD(arg0, s32 *, 0xEC4) = 0;
    func_020a3818(sp18, &data_ov093_0222982c);
    func_020a3818(sp24, &data_ov093_02229820);
    func_ov093_02224dd4(arg0 + 0xEAC, sp24, sp18);
    func_020a3818(sp0, &data_ov093_022296a0);
    func_020a3818(spC, &data_ov093_02229694);
    func_ov093_02224dd4(arg0 + 0xEA4, spC, sp0);
}
