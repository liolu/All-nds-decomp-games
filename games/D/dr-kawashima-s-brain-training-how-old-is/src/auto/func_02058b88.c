/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0204dfa0();
void func_02058b88(void *arg0) {
    s32 var_r3;
    void *temp_r1;

    for (var_r3 = 0; var_r3 < 0x20; var_r3 += 1) {
        ((struct {
            u8 p[0x14];
            s32 e[1];
        } *) (arg0))
            ->e[var_r3] = -0x21;
        ((struct {
            u8 p[0x98];
            s32 e[1];
        } *) (arg0))
            ->e[var_r3] = 0xC0;
    }
    M2C_FIELD(arg0, s32 *, 0x94) = (s32) (func_0204dfa0(4) + 2);
}
