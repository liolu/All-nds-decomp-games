#include "m2c.h"

void func_0203fe20();
void func_0203fd18();
void func_02041274();
extern M2C_UNK data_0210c098;

void func_0203fc68(s32 arg0) {
    M2C_UNK *var_r2;
    s32 var_r1;
    s32 var_r7;

    if (arg0 == 0) {
        return;
    }
    func_0203fe20(arg0, 0);
    func_0203fd18(arg0, 0);
    var_r7 = 0;
    if ((s32) M2C_FIELD(arg0, s8 *, 2) > 0) {
        do {
            var_r1 = 0;
            if ((s32) M2C_FIELD(&data_0210c098, s32 *, 0x12C) > 0) {
                var_r2 = &data_0210c098;
            loop_6:
                if (M2C_FIELD(var_r2, u8 *, 0x130) == M2C_FIELD(((void **) ((s8 *) arg0 + 0x20))[var_r7], s16 *, 2)) {
                    ((struct {
                        u8 p[0x138];
                        s8 v[1];
                    } *) (&data_0210c098))
                        ->v[var_r1] = 0;
                } else {
                    var_r1 += 1;
                    var_r2 = (M2C_UNK *) ((s8 *) var_r2 + 1);
                    if (var_r1 < (s32) M2C_FIELD(&data_0210c098, s32 *, 0x12C)) {
                        goto loop_6;
                    }
                }
            }
            func_02041274(((struct {
                              u8 p[0x20];
                              s32 v[1];
                          } *) (arg0))
                              ->v[var_r7],
                          var_r1);
            var_r7 += 1;
        } while (var_r7 < (s32) M2C_FIELD(arg0, s8 *, 2));
    }
    M2C_FIELD(arg0, s8 *, 0) = 0;
}
