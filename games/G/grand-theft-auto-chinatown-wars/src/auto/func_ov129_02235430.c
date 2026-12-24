/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02007778();
void func_0200c48c();
void func_0200c420();
s32 func_0206b86c();
s32 func_ov129_02236268();
void func_0200c4d0();
void func_ov129_022353a4();
extern M2C_UNK data_021e11e4;
extern M2C_UNK data_021e1224;
extern M2C_UNK data_027e0118;
void func_ov129_02235430(void *arg0) {
    s32 temp_r1;
    s32 var_r0;
    unsigned int var_r2;
    u32 var_r4;
    void *var_r5;
    unsigned int new_var;
    *((s8 *) (((s8 *) (&data_021e1224)) + 0x1D)) = 0;
    var_r2                                       = 0;
    temp_r1 = (*((s32 *) (((s8 *) (*((void **) (((s8 *) (&data_021e11e4)) + 0x44)))) + 4))) + 0x2F8;
    if (temp_r1 != 0) {
        var_r2 = func_02007778((s32) (&data_027e0118), temp_r1, 0, 0, 0, 0, 0, 1, 1, 0, 0);
    }
    *((s32 *) (((s8 *) arg0) + 0x1B4)) = var_r2;
    func_0200c48c(*((s32 *) (((s8 *) arg0) + 0x1B4)), 1);
    func_0200c420(*((s32 *) (((s8 *) arg0) + 0x1B4)), 0);
    new_var = 0U;
    var_r4  = 0;
    if (((u32) (*((u32 *) (((s8 *) ((void *) func_0206b86c())) + 0xC)))) > new_var) {
        var_r5 = arg0;
        do {
            var_r2 = func_ov129_02236268((s32) arg0, *((s32 *) (((s8 *) arg0) + 0x90)), 4);
            if (!(var_r2 != 0)) {
                var_r0 = 0;
            } else {
                var_r0 = func_02007778((s32) (&data_027e0118), var_r2, 0, 0, 0, 0, 0, 1, 7, 0, 0);
            }
            *((s32 *) (((s8 *) var_r5) + 0x208)) = var_r0;
            func_0200c48c(*((s32 *) (((s8 *) var_r5) + 0x208)), 1);
            func_0200c420(*((s32 *) (((s8 *) var_r5) + 0x208)), 1);
            func_0200c4d0(*((s32 *) (((s8 *) var_r5) + 0x208)), 3);
            func_0200c420(*((s32 *) (((s8 *) var_r5) + 0x208)), 0);
            var_r5 += 4;
            var_r4 += 1;
        } while (var_r4 < ((u32) (*((u32 *) (((s8 *) ((void *) func_0206b86c())) + 0xC)))));
    }
    func_ov129_022353a4((s32) arg0);
}
