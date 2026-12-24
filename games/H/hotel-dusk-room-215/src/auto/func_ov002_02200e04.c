#include "m2c.h"

s32 func_ov002_02200e04(s32 arg0, s32 arg1) {
    s32 temp_r3;
    s32 var_r0;
    s32 var_r4;
    void *temp_ip;
    void *temp_lr;

    var_r0 = arg0;
    if (((struct {
            u8 p[0x478];
            struct {
                s32 v;
                u8 q[28];
            } e[1];
        } *) (var_r0))
            ->e[arg1]
            .v == 4) {
        return var_r0;
    }
    var_r4 = 0;
    do {
        if (var_r4 != arg1) {
            temp_r3 = ((struct {
                          u8 p[0x478];
                          struct {
                              s32 v;
                              u8 q[28];
                          } e[1];
                      } *) (var_r0))
                          ->e[var_r4]
                          .v;
            if (temp_r3 > (s32) ((struct {
                              u8 p[0x478];
                              struct {
                                  s32 v;
                                  u8 q[28];
                              } e[1];
                          } *) (var_r0))
                              ->e[arg1]
                              .v) {
                ((struct {
                    u8 p[0x478];
                    struct {
                        s32 v;
                        u8 q[28];
                    } e[1];
                } *) (var_r0))
                    ->e[var_r4]
                    .v = (s32) (temp_r3 - 4);
            }
        }
        var_r4 += 1;
    } while (var_r4 < 0x14);
    if (arg1 < 0) {
        return var_r0;
    }
    if (arg1 < 0x14) {
        var_r0 += arg1 << 5;
        M2C_FIELD(var_r0, s32 *, 0x478) = 4;
    }
    return var_r0;
}
