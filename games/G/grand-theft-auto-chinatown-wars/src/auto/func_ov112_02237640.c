/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0205af98();
s32 func_020b30c4();
s32 func_ov112_022362b0();
M2C_UNK func_ov112_022376ec();
extern M2C_UNK data_021ebff0;
void func_ov112_02237640(void *arg0) {
    u32 sp0;
    s32 temp_r7;
    s32 var_r0;
    u32 temp_r0;
    u8 var_r5;
    void *temp_r1;
    void *temp_r2;
    unsigned int new_var;
    temp_r7 = func_ov112_022362b0(arg0, *((s32 *) (((s8 *) arg0) + 0x90)), 0xB);
    new_var = 0U;
    sp0     = 0;
    if (((u32) (*((u8 *) (((s8 *) arg0) + 0x60F)))) > new_var) {
        do {
            temp_r2 = func_0205af98(arg0 + 0x580, sp0);
            if (temp_r2 != ((void *) 0)) {
                var_r5 = 0;
                if (((u32) var_r5) < ((u32) (*((u8 *) (((s8 *) temp_r2) + 0xD4))))) {
                    do {
                        temp_r1 = *((void **) (((s8 *) (temp_r2 + (var_r5 * 4))) + 0xB8));
                        if ((*((u8 *) (((s8 *) temp_r1) + 0x14))) == 1) {
                            var_r0 = *((s32 *) (((s8 *) temp_r1) + 0x2C));
                        } else {
                            var_r0 = 0;
                        }
                        if (var_r0 == temp_r7) {
                            func_ov112_022376ec(arg0, temp_r2, var_r5, 0xC6);
                        }
                        var_r5 += 1;
                    } while (((u32) var_r5) < ((u32) (*((u8 *) (((s8 *) temp_r2) + 0xD4)))));
                }
            }
            temp_r0 = (sp0 = sp0 + 1);
        } while (temp_r0 < ((u32) (*((u8 *) (((s8 *) arg0) + 0x60F)))));
    }
    if (func_020b30c4(&data_021ebff0) == 0) {
        temp_r2                             = *((void **) (((s8 *) func_0205af98(arg0 + 0x580, 0U)) + 0xB8));
        *((u8 *) (((s8 *) temp_r2) + 0x12)) = (u8) (0x14 | ((*((u8 *) (((s8 *) temp_r2) + 0x12))) & 3));
    }
}
