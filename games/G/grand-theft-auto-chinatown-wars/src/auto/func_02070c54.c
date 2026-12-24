/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0200c420();
void func_02070c54(void *arg0, s8 arg1) {
    s32 var_r1;
    s8 var_r4;

    var_r4                     = arg1;
    M2C_FIELD(arg0, s8 *, 0xC) = var_r4;
    if (var_r4 != 0) {
        if (M2C_FIELD(arg0, u8 *, 0xD) == 0) {
            var_r1 = 1;
        } else {
            var_r1 = 0;
        }
        func_0200c420(M2C_FIELD(arg0, s32 *, 0), var_r1);
        func_0200c420(M2C_FIELD(arg0, s32 *, 4), (s32) M2C_FIELD(arg0, u8 *, 0xD));
    } else {
        func_0200c420(M2C_FIELD(arg0, s32 *, 0), 0);
        func_0200c420(M2C_FIELD(arg0, s32 *, 4), 0);
    }
    if (M2C_FIELD(arg0, u8 *, 0xD) == 0) {
        var_r4 = 0;
    }
    func_0200c420(M2C_FIELD(arg0, s32 *, 8), (s32) var_r4);
}
