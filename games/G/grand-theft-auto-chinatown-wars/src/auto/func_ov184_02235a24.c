/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0200c420();
void func_02054eac();
void func_ov184_02235a24(void *arg0) {
    s32 sp0[3];
    u32 var_r4_2;
    void *var_r4;
    s32 var_r5;
    s32 temp_r0;
    void *var_r5_2;
    void *var_r6;
    var_r5 = 0;
    var_r4 = arg0;
    do {
        temp_r0 = *((s32 *) (((s8 *) var_r4) + 0x2DB0));
        if (temp_r0 != 0) {
            func_0200c420(temp_r0, 0);
        }
        var_r5 += 1;
        var_r4 += 4;
    } while (var_r5 < 5);
    var_r4_2 = 0;
    if (var_r4_2 < ((u32) (*((u8 *) (((s8 *) arg0) + 0x394))))) {
        var_r5_2 = arg0 + 0x344;
        var_r6   = arg0;
        do {
            *((s32 *) sp0)                = *((s32 *) (((s8 *) var_r5_2) + 0));
            *((s32 *) (((s8 *) sp0) + 4)) = *((s32 *) (((s8 *) var_r5_2) + 4));
            *((s32 *) (((s8 *) sp0) + 8)) = *((s32 *) (((s8 *) var_r5_2) + 8));
            func_02054eac((s32) arg0, *((s32 *) (((s8 *) var_r6) + 0x2DB0)), (s32) sp0);
            var_r4_2 += 1;
            var_r5_2 += 0x10;
            var_r6 += 4;
        } while (var_r4_2 < ((u32) (*((u8 *) (((s8 *) arg0) + 0x394)))));
    }
}
