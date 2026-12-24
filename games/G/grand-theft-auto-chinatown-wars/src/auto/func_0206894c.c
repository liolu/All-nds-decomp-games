/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0205360c();
void func_0200c420();
void func_0206894c(void *arg0, s8 arg1) {
    s32 var_r4;
    void *var_r5;

    M2C_FIELD(arg0, s8 *, 0xDC) = arg1;
    func_0205360c((s32) arg0, (s32) arg1);
    func_0200c420(M2C_FIELD(arg0, s32 *, 0x88), (s32) arg1);
    var_r4 = 0;
    var_r5 = arg0;
    do {
        func_0200c420(M2C_FIELD(var_r5, s32 *, 0x8C), (s32) arg1);
        var_r4 += 1;
        var_r5 += 4;
    } while (var_r4 < 7);
    func_0200c420(M2C_FIELD(arg0, s32 *, 0xA8), (s32) arg1);
    func_0200c420(M2C_FIELD(arg0, s32 *, 0xAC), (s32) arg1);
}
