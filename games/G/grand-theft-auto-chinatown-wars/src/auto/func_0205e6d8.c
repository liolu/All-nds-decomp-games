/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0200c384();
void func_0200c420();
void func_0200c4d0();
void func_0200c49c();
void func_0205e6d8(void *arg0, s32 arg1) {
    s32 sp0;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r4;
    u32 var_r6;
    void *temp_r6;
    void *var_r4;

    sp0    = arg1;
    var_r6 = 0;
    if (var_r6 < (u32) M2C_FIELD(arg0, u8 *, 0x66C)) {
        var_r4 = arg0;
        do {
            temp_r0 = M2C_FIELD(var_r4, s32 *, 0x1C);
            if (temp_r0 != 0) {
                func_0200c384(temp_r0, 0);
                func_0200c420(M2C_FIELD(var_r4, s32 *, 0x1C), 1);
                func_0200c4d0(M2C_FIELD(var_r4, s32 *, 0x1C), (s32) M2C_FIELD(arg0, u8 *, 0x678));
            }
            var_r6 += 1;
            var_r4 += 0x10;
        } while (var_r6 < (u32) M2C_FIELD(arg0, u8 *, 0x66C));
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x67C);
    if (temp_r0_2 != 0) {
        func_0200c384(temp_r0_2, 0);
    }
    if (sp0 >= 0) {
        temp_r4   = sp0 * 0x10;
        temp_r6   = arg0 + 0x1C;
        temp_r0_3 = *(s32 *) ((s8 *) temp_r6 + temp_r4);
        if (temp_r0_3 != 0) {
            func_0200c384(temp_r0_3, 1);
            func_0200c49c(*(s32 *) ((s8 *) temp_r6 + temp_r4), 0xA);
            func_0200c4d0(*(s32 *) ((s8 *) temp_r6 + temp_r4), M2C_FIELD(arg0, u8 *, 0x678) - 1);
            temp_r0_4 = M2C_FIELD(arg0, s32 *, 0x67C);
            if (temp_r0_4 != 0) {
                func_0200c384(temp_r0_4, 1);
                func_0200c49c(M2C_FIELD(arg0, s32 *, 0x67C), 0xA);
            }
        }
    }
}
