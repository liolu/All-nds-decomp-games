/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0209c274();
s32 func_0209bff4();
s32 func_020052f4();
void func_02005810();
void func_02005710();
void func_02005568();
extern s16 data_020e9de4;
extern s16 data_020e9df0;
extern s32 data_020e9df8;
extern M2C_UNK data_020e9efc;
extern M2C_UNK data_020eacbc;
extern M2C_UNK func_020a595c;

s32 func_020a5c6c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp8[3];
    s32 var_r0;

    if ((arg3 == 0) || (arg4 == 0)) {
        return -1;
    }
    if ((data_020e9de4 == 0) || (data_020e9df0 != 0)) {
        return -2;
    }
    var_r0 = func_0209c274(arg0, arg1);
    if (var_r0 != 0) {
        return var_r0;
    }
    if (arg2 != 0) {
        var_r0 = func_0209bff4(arg2);
    }
    if (var_r0 != 0) {
        return var_r0;
    }
    M2C_FIELD(sp8, s32 *, 4) = arg3;
    M2C_FIELD(sp8, s32 *, 0) = arg4;
    if (func_020052f4() == 0) {
        func_02005810();
    }
    func_02005710(&data_020e9efc, &func_020a595c, sp8, &data_020eacbc, 0x800, data_020e9df8);
    func_02005568(&data_020e9efc);
    return 0;
}
