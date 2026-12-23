/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0208ea48();                /* extern */
s32 func_0208ea54();                /* extern */
extern void *data_020d2270;

s32 func_020862ac(u32 arg0, s32 arg1, u32 arg2, s32 arg3) {
    u32 temp_r0;
    u32 var_r5;
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r4;

    var_r5  = arg2;
    temp_r4 = data_020d2270;
    temp_r1 = M2C_FIELD(temp_r4, void **, 0x84);
    if (arg0 >= (u32) M2C_FIELD(temp_r1, u32 *, 8)) {
        return -1;
    }
    temp_r1_2 = temp_r1 + 0xC + (arg0 * 0x10);
    temp_r0   = M2C_FIELD(temp_r1_2, s32 *, 4) - arg3;
    if (var_r5 > temp_r0) {
        var_r5 = temp_r0;
    }
    if (func_0208ea54(temp_r4 + 0x34, M2C_FIELD(temp_r1_2, s32 *, 0) + arg3, 0) == 0) {
        return -1;
    }
    return func_0208ea48(temp_r4 + 0x34, arg1, var_r5);
}
