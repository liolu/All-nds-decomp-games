/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0210ed2c();                                /* extern */
M2C_UNK func_02136e14();            /* extern */
s32 func_0213d5f4();                /* extern */
M2C_UNK func_02142328();                 /* extern */
extern void *data_021f2ab0;

s32 func_0210ed34(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r0;

    if (arg1 == 0) {
        return -1;
    }
    data_021f2ab0 = arg0;
    func_02136e14(data_021f2ab0, 0, func_0210ed2c());
    M2C_FIELD(data_021f2ab0, s32 *, 0x1A90) = 0;
    M2C_FIELD(data_021f2ab0, s16 *, 0x1A94) = 0;
    func_02142328(data_021f2ab0 + 0x1A96, 0xA001);
    var_r0 = func_0213d5f4(data_021f2ab0, arg1, arg2);
    if (var_r0 == 2) {
        var_r0 = 0;
    }
    return var_r0;
}
