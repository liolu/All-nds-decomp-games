#include "m2c.h"

void func_0208a088();
extern M2C_UNK data_02101b44;

s32 func_ov011_021fea10(s32 arg0) {
    s32 temp_r1_2;
    s32 temp_r5;
    s32 var_r0;
    void *temp_r1;
    void *temp_r1_3;

    func_0208a088((s32) &data_02101b44);
    var_r0 = 0;
    do {
        temp_r5 = ((struct {
                      u8 p[0x990];
                      s32 e[1];
                  } *) (arg0))
                      ->e[var_r0];
        if ((temp_r5 != -1) && (temp_r1_2 = ((struct {
                                                u8 p[0x99C];
                                                s32 e[1];
                                            } *) (arg0))
                                                ->e[var_r0],
                                (temp_r1_2 != -1))) {
            if (temp_r5 > temp_r1_2) {
                ((struct {
                    u8 p[0x9A8];
                    s16 v[1];
                } *) (arg0))
                    ->v[var_r0] = 1;
            } else {
                if (temp_r5 < temp_r1_2) {
                    ((struct {
                        u8 p[0x9A8];
                        s16 e[1];
                    } *) (arg0))
                        ->e[var_r0] = 2;
                } else {
                    ((struct {
                        u8 p[0x9A8];
                        s16 e[1];
                    } *) (arg0))
                        ->e[var_r0] = 3;
                }
            }
        }
        var_r0 += 1;
    } while (var_r0 < 3);
    return var_r0;
}
