/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_02043824();
s32 func_020437f4();
void func_02043800();
extern M2C_UNK data_0209b3e8;

s32 func_02043ae8(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 var_r1;

    if (arg0 == 0) {
        func_02043824(0, &data_0209b3e8);
        return 0;
    }
    func_020437f4(arg0);
    if (arg2 == 0) {
        M2C_FIELD(arg0, s32 *, 0x10) = arg1;
    } else if (arg2 == 2) {
        M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + arg1);
    } else if (arg2 == 1) {
        M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) + arg1);
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0xC);
    var_r1  = M2C_FIELD(arg0, s32 *, 0x10);
    if (var_r1 >= temp_r0) {
        var_r1 = temp_r0;
    }
    M2C_FIELD(arg0, s32 *, 0x10) = var_r1;
    if (var_r1 <= 0) {
        var_r1 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x10) = var_r1;
    func_02043800();
    return M2C_FIELD(arg0, s32 *, 0x10);
}
