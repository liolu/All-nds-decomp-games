#include "m2c.h"

s32 func_02004eb0();
s32 func_0207e634(s32 arg0) {
    s32 temp_r0;
    s32 var_r7;
    void *temp_r1;

    for (var_r7 = 0; var_r7 < 0xA; var_r7 += 1) {
        temp_r0 = func_02004eb0(0x30);
        ((struct {
            u8 p[4];
            s32 e[1];
        } *) (arg0))
            ->e[var_r7]                 = temp_r0;
        M2C_FIELD(temp_r0, u16 *, 0x2C) = 0xFFFF;
        M2C_FIELD(((struct {
                      u8 p[4];
                      s32 e[1];
                  } *) (arg0))
                      ->e[var_r7],
                  s32 *, 0x28)          = 0;
        M2C_FIELD(((struct {
                      u8 p[4];
                      s32 e[1];
                  } *) (arg0))
                      ->e[var_r7],
                  s32 *, 0)             = 0;
        M2C_FIELD(((struct {
                      u8 p[4];
                      s32 e[1];
                  } *) (arg0))
                      ->e[var_r7],
                  s32 *, 4)             = 0;
    }
    return 1;
}
