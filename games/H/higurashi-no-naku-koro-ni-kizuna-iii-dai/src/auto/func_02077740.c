#include "m2c.h"

void func_02078010();
void func_0207e410();
s32 func_0207e440();
extern void *data_020ef5d4;
extern M2C_UNK data_02108c50;
void func_02077740(void) {
    int new_var;
    func_02078010();
    new_var                                        = (~0x800) & (*((s32 *) (((s8 *) (&data_02108c50)) - -0x30C)));
    *((s32 *) (((s8 *) (&data_02108c50)) + 0x30C)) = (s32) (new_var & (~0x100));
    *((s8 *) (((s8 *) (&data_02108c50)) + 0x2E0))  = 0;
    func_0207e410();
    func_0207e440((s32) (*((u8 *) (((s8 *) data_020ef5d4) + 0))), (s32) (*((u8 *) (((s8 *) data_020ef5d4) + 1))),
                  (s32) (*((u8 *) (((s8 *) data_020ef5d4) + 2))));
}
