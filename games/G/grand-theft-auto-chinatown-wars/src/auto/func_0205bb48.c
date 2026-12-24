/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02007ac4();
extern M2C_UNK data_027e0118;
void func_0205bb48(void *arg0) {
    s8 *new_var;
    M2C_UNK sp0;
    u32 var_r4;
    u8 temp_r0;
    void *temp_r1;
    void *var_r0;
    void *var_r5;
    var_r4 = 0;
    sp0    = arg0;
    var_r5 = arg0;
    do {
        new_var = (s8 *) var_r5;
        temp_r1 = *((void **) (new_var + 0xB8));
        if (temp_r1 != ((void *) 0)) {
            temp_r0 = *((u8 *) (((s8 *) temp_r1) + 0x14));
            if (temp_r0 == 2) {
                var_r0 = *((void **) (((s8 *) temp_r1) + 0x2C));
            } else if (temp_r0 == 3) {
                var_r0 = *((void **) (((s8 *) (*((void **) (((s8 *) temp_r1) + 0x2C)))) + 0xC));
            } else {
                var_r0 = (void *) 0;
            }
            if (var_r0 != ((void *) 0)) {
                func_02007ac4((s32) (&data_027e0118), (s32) temp_r1, 1);
            } else {
                func_02007ac4((s32) (&data_027e0118), (s32) temp_r1, 0);
            }
            *((void **) (new_var + 0xB8)) = (void *) 0;
        }
        var_r4 += 1;
        var_r5 += 4;
    } while (var_r4 < 7U);
    *((s8 *) (((s8 *) sp0) + 0xD4)) = 0;
    sp0 += 0xD4;
}
