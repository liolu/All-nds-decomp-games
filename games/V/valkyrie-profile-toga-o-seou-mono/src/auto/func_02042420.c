/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_02041e90();
s32 func_02040830();
void func_02040840();
s32 func_0200a368();
extern M2C_UNK data_0209b138;

s32 func_02042420(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 var_r5;

    var_r5 = 0;
    if (arg0 == 0) {
        func_02041e90(0, &data_0209b138);
        return 0;
    }
    func_02040830();
    if (arg2 == 0) {
        var_r5 = arg1;
    } else if (arg2 == 2) {
        var_r5 = M2C_FIELD(arg0, s32 *, 0x60) + arg1;
    } else if (arg2 == 1) {
        var_r5 = M2C_FIELD(arg0, s32 *, 0x64) + arg1;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x60);
    if (var_r5 >= temp_r0) {
        var_r5 = temp_r0;
    }
    if (var_r5 <= 0) {
        var_r5 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x64) = var_r5;
    func_02040840();
    func_0200a368(M2C_FIELD(arg0, s32 *, 0x4C),
                  (M2C_FIELD(arg0, s32 *, 0x64) * M2C_FIELD(arg0, s32 *, 0x58)) + M2C_FIELD(arg0, s32 *, 0x80), 0);
    return M2C_FIELD(arg0, s32 *, 0x64);
}
