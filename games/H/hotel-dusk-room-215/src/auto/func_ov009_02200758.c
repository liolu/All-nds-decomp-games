#include "m2c.h"

s32 func_ov009_02200758(s32 arg0, s32 arg1, void *arg2) {
    f32 temp_r0;
    f32 temp_r0_2;

    temp_r0 = (f32) ((struct {
                  u8 p[0x418];
                  struct {
                      s32 v;
                      u8 q[28];
                  } e[1];
              } *) (arg0))
                  ->e[arg1]
                  .v /
              4096.0f;
    temp_r0_2 = (f32) ((struct {
                    u8 p[0x420];
                    struct {
                        s32 v;
                        u8 q[28];
                    } e[1];
                } *) (arg0))
                    ->e[arg1]
                    .v /
                4096.0f;
    if (!((((M2C_FIELD(arg2, f32 *, 0) - temp_r0) * (M2C_FIELD(arg2, f32 *, 0) - temp_r0)) +
           ((M2C_FIELD(arg2, f32 *, 8) - temp_r0_2) * (M2C_FIELD(arg2, f32 *, 8) - temp_r0_2))) > 1.0f)) {
        return 1;
    }
    return 0;
}
