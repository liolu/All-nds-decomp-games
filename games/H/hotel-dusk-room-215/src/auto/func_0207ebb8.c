#include "m2c.h"

s32 func_02004eb0();
void func_0207e544();
s32 func_0207ebb8(s32 arg0, s32 arg1, s16 arg2, s32 arg3) {
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r1;
    void *temp_r2;
    void *var_r1;

    var_r1 = ((void **) ((s8 *) arg0 + 4))[arg1];
    if (var_r1 != 0) {
    loop_1:
        if (M2C_FIELD(var_r1, u16 *, 0x2C) == arg2) {
            return 0;
        }
        var_r1 = M2C_FIELD(var_r1, void **, 0);
        if (var_r1 == 0) {
            goto block_4;
        }
        goto loop_1;
    }
block_4:
    temp_r0                         = (void *) func_02004eb0(0x30);
    M2C_FIELD(temp_r0, s16 *, 0x2C) = arg2;
    func_0207e544(temp_r0 + 8, arg3, 0);
    M2C_FIELD(temp_r0, void **, 0)  = NULL;
    temp_r1                         = arg0 + (arg1 * 4);
    M2C_FIELD(temp_r0, s32 *, 0x28) = 0;
    M2C_FIELD(temp_r0, void **, 0)  = (void *) *M2C_FIELD(temp_r1, void ***, 4);
    temp_r0_2                       = *M2C_FIELD(temp_r1, void ***, 4);
    if (temp_r0_2 != 0) {
        M2C_FIELD(temp_r0_2, void **, 4) = temp_r0;
    }
    M2C_FIELD(temp_r0, void ***, 4) = (void **) ((struct {
                                          u8 p[4];
                                          void **e[1];
                                      } *) (arg0))
                                          ->e[arg1];
    *((struct {
         u8 p[4];
         void **e[1];
     } *) (arg0))
         ->e[arg1] = temp_r0;
    return 1;
}
