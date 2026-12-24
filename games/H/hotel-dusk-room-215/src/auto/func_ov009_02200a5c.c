#include "m2c.h"

extern M2C_UNK data_ov009_02201c60;

void func_ov009_02200a5c(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r5;
    void *temp_r8;

    for (var_r5 = arg1; var_r5 <= arg2; var_r5 += 1) {
        ((struct {
            u8 p[0x790];
            f32 e[1];
        } *) (arg0))
            ->e[var_r5] += M2C_FIELD(&data_ov009_02201c60, f32 *, 0x10);
        if (((struct {
                u8 p[0x800];
                f32 e[1];
            } *) (arg0))
                ->e[var_r5] < ((
                                   struct {
                                       u8 p[0x790];
                                       f32 e[1];
                                   } *) (arg0))
                                  ->e[var_r5]) {
            ((struct {
                u8 p[0x790];
                f32 e[1];
            } *) (arg0))
                ->e[var_r5] = (f32) ((struct {
                                  u8 p[0x800];
                                  f32 e[1];
                              } *) (arg0))
                                  ->e[var_r5];
        }
    }
}
