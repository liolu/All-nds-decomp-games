#include "m2c.h"

s32 func_020d0424();
void func_0204b864(void *arg0, s32 arg1) {
    s16 temp_r0;
    s32 var_r4;
    int new_var;
    s32 var_r5;
    temp_r0 = *((s16 *) (((s8 *) arg0) + 0x4A0));
    var_r5  = arg1;
    if (var_r5 >= ((s32) temp_r0)) {
        return;
    }
    if (var_r5 < 0) {
        return;
    }
    if (var_r5 < ((s32) temp_r0)) {
        var_r4 = (var_r5 * 0x4A) + ((s32) arg0);
        do {
            func_020d0424(var_r4, ((new_var = var_r5 + 1) * 0x4A) + ((s32) arg0));
            var_r5 += 1;
            *((s16 *) (((s8 *) var_r4) + 0x40)) = (s16) (*((s16 *) (((s8 *) var_r4) + 0x8A)));
            *((s16 *) (((s8 *) var_r4) + 0x42)) = (s16) (*((s16 *) (((s8 *) var_r4) + 0x8C)));
            *((s16 *) (((s8 *) var_r4) + 0x44)) = (s16) (*((s16 *) (((s8 *) var_r4) + 0x8E)));
            *((s16 *) (((s8 *) var_r4) + 0x46)) = (s16) (*((s16 *) (((s8 *) var_r4) + 0x90)));
            *((s16 *) (((s8 *) var_r4) + 0x48)) = (s16) (*((s16 *) (((s8 *) var_r4) + 0x92)));
            var_r4 += 0x4A;
        } while (var_r5 < ((s32) (*((s16 *) (((s8 *) arg0) + 0x4A0)))));
    }
    *((s16 *) (((s8 *) arg0) + 0x4A0)) -= 1;
}
