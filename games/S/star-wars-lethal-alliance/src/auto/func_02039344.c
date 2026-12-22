#include "m2c.h"

M2C_UNK func_02001510();            /* extern */
s32 func_020035cc();                    /* extern */
s32 func_02080f90();                                /* extern */
s32 func_0208790c();                                /* extern */
M2C_UNK func_02087990();           /* extern */
extern M2C_UNK data_020dc008;
extern M2C_UNK data_020dc018;
extern s32 data_020ec2a0;
extern s32 data_020ec368;

void func_02039344(void *arg0) {
    s32 sp4;
    s32 sp0;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;

    var_r0 = data_020ec2a0;
    if (var_r0 == 0) {
        var_r0 = func_02080f90();
    }
    M2C_FIELD(arg0, s32 *, 0x20) = var_r0;
    func_02001510(&sp4, &data_020dc008);
    M2C_FIELD(arg0, s32 *, 0x18) = sp4;
    func_02001510(&sp0, &data_020dc018);
    M2C_FIELD(arg0, s32 *, 0x1C) = sp0;
    var_r0_2                     = func_020035cc(data_020ec368, 0x1C);
    if (var_r0_2 != 0) {
        var_r0_2 = func_0208790c();
    }
    M2C_FIELD(arg0, s32 *, 0x10) = var_r0_2;
    func_02087990(var_r0_2, M2C_FIELD(arg0, s32 *, 0x18), 4);
    var_r0_3 = func_020035cc(data_020ec368, 0x1C);
    if (var_r0_3 != 0) {
        var_r0_3 = func_0208790c();
    }
    M2C_FIELD(arg0, s32 *, 0x14) = var_r0_3;
    func_02087990(var_r0_3, M2C_FIELD(arg0, s32 *, 0x18), 4);
}
