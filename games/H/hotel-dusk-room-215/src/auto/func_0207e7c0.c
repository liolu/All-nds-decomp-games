#include "m2c.h"

s32 func_02008634();
s32 func_02004eb0();
void func_0207e544();
extern M2C_UNK data_020fd818;

s32 func_0207e7c0(s32 arg0, s32 arg1, s16 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r1;
    void *temp_r2;
    void *var_r1;

    var_r1 = ((void **) ((s8 *) arg0 + 4))[arg1];
    if (var_r1 != 0) {
        do {
            if (M2C_FIELD(var_r1, u16 *, 0x2C) == arg2) {
                return 0;
            }
            var_r1 = M2C_FIELD(var_r1, void **, 0);
        } while (var_r1 != 0);
    }
    temp_r0 = func_02008634(&data_020fd818, arg3, 1, arg4, arg5, 0);
    if (temp_r0 == 0) {
        return 0;
    }
    temp_r0_2                         = (void *) func_02004eb0(0x30);
    M2C_FIELD(temp_r0_2, s16 *, 0x2C) = arg2;
    func_0207e544(temp_r0_2 + 8, temp_r0, 0);
    M2C_FIELD(temp_r0_2, void **, 0)  = NULL;
    temp_r1                           = arg0 + (arg1 * 4);
    M2C_FIELD(temp_r0_2, s32 *, 0x28) = 0;
    M2C_FIELD(temp_r0_2, void **, 0)  = (void *) *M2C_FIELD(temp_r1, void ***, 4);
    temp_r0_3                         = *M2C_FIELD(temp_r1, void ***, 4);
    if (temp_r0_3 != 0) {
        M2C_FIELD(temp_r0_3, void **, 4) = temp_r0_2;
    }
    M2C_FIELD(temp_r0_2, void ***, 4) = (void **) ((struct {
                                            u8 p[4];
                                            void **e[1];
                                        } *) (arg0))
                                            ->e[arg1];
    *((struct {
         u8 p[4];
         void **e[1];
     } *) (arg0))
         ->e[arg1] = temp_r0_2;
    return 1;
}
