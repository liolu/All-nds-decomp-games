/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff8114();
s32 func_02134284();
void func_0200c4bc();
extern M2C_UNK data_021721e8;
extern M2C_UNK data_02172240;
void func_ov115_0223506c(void *arg0) {
    s16 temp_r1;
    s32 sp8[4];
    s16 temp_r0_2;
    void *new_var;
    s32 temp_r0;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r4;
    u32 var_r4;
    void *var_r6;
    temp_r4                        = func_01ff8114(0);
    temp_r0                        = func_01ff8114(0x4000);
    *((s32 *) sp8)                 = temp_r0;
    *((s32 *) (((s8 *) sp8) + 8))  = 0 - temp_r4;
    *((s32 *) (((s8 *) sp8) + 12)) = temp_r0;
    *((s32 *) (((s8 *) sp8) + 4))  = temp_r4;
    temp_r1                        = (*((s16 *) (((s8 *) arg0) + 0x10))) + (*((s16 *) (((s8 *) arg0) + 0x14)));
    temp_r0_2                      = (*((s16 *) (((s8 *) arg0) + 0x12))) + (*((s16 *) (((s8 *) arg0) + 0x16)));
    if ((*((s32 *) (((s8 *) arg0) + 4))) == 0) {
        if ((*((u8 *) (((s8 *) arg0) + 8))) == 3) {
            func_02134284((s32) (&data_021721e8), (s32) sp8, 0x20, 0x20, 0 - temp_r1, 0 - temp_r0_2);
        }
    } else if ((*((u8 *) (((s8 *) arg0) + 8))) == 3) {
        func_02134284((s32) (&data_02172240), (s32) sp8, 0x20, 0x20, 0 - temp_r1, 0 - temp_r0_2);
    }
    var_r4 = 0;
    if (var_r4 < ((u32) (*((u8 *) (((s8 *) arg0) + 0x30))))) {
        var_r6 = arg0;
        do {
            temp_r0_3 = *((s32 *) (((s8 *) var_r6) + 0x1C));
            if (temp_r0_3 != 0) {
                func_0200c4bc(temp_r0_3, (s32) (*((s16 *) (((s8 *) arg0) + 0x14))), (s32) (*((s16 *) (((s8 *) arg0) + 0x16))));
            }
            var_r4 += 1;
            var_r6 += 4;
        } while (var_r4 < ((u32) (*((u8 *) (((s8 *) arg0) + 0x30)))));
    }
    temp_r0_4 = *((s32 *) (((s8 *) arg0) + 0x50));
    if (temp_r0_4 != 0) {
        func_0200c4bc(temp_r0_4, (s32) (*((s16 *) (((s8 *) arg0) + 0x14))), (s32) (*((s16 *) (((s8 *) arg0) + 0x16))));
    }
    temp_r0_5 = *((s32 *) (((s8 *) arg0) + 0x58));
    if (temp_r0_5 != 0) {
        new_var = arg0;
        func_0200c4bc(temp_r0_5, (s32) (*((s16 *) (((s8 *) new_var) + 0x14))), (s32) (*((s16 *) (((s8 *) arg0) + 0x16))));
    }
}
