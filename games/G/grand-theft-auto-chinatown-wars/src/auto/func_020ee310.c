/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff95a0();
extern M2C_UNK data_021726e0;
void func_020ee310(void *arg0) {
    void *new_var;
    s32 var_r4;
    u32 var_r6;
    var_r6 = 0;
    if (var_r6 < ((u32) (*((u32 *) (((s8 *) arg0) + 0x14))))) {
        new_var = arg0;
        var_r4  = 0;
        do {
            func_01ff95a0((s32) (&data_021726e0),
                          (s32) (*((u16 *) (((s8 *) ((*((s32 *) (((s8 *) new_var) - -0x18))) + var_r4)) + 2))));
            var_r4 += 0x138;
            var_r6 += 1;
        } while (var_r6 < ((u32) (*((u32 *) (0x14 + ((s8 *) new_var))))));
    }
}
