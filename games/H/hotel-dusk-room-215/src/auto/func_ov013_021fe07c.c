#include "m2c.h"

void func_ov013_021fe07c(void *arg0) {
    s32 temp_r0;
    s32 var_r7;
    void *temp_r6;

    var_r7 = 0;
    do {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x310);
        if ((var_r7 != temp_r0) && (((struct {
                                        u8 p[0x4B4];
                                        f32 e[1];
                                    } *) (arg0))
                                        ->e[temp_r0] > ((struct {
                                                           u8 p[0x4B4];
                                                           f32 e[1];
                                                       } *) (arg0))
                                                           ->e[var_r7])) {
            ((struct {
                u8 p[0x4B4];
                f32 e[1];
            } *) (arg0))
                ->e[var_r7] += 0.001f;
        }
        var_r7 += 1;
    } while (var_r7 < 0xA);
    ((struct {
        u8 p[0x4B4];
        s32 e[1];
    } *) (arg0))
        ->e[M2C_FIELD(arg0, s32 *, 0x310)] = 0x3F8020C5;
}
