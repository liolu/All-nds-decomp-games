/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021366d4();
M2C_UNK func_021366e8();
M2C_UNK func_02140568();
s32 func_021414b8();
s32 func_021419f0();
M2C_UNK func_02141b10();
extern M2C_UNK data_021fcb80;
extern M2C_UNK func_021414e4;
s32 func_021414ec(void) {
    s32 var_r4;
    s32 temp_r5;
    var_r4  = 1;
    temp_r5 = func_021366d4();
    if ((*((u8 *) (((s8 *) (*((void **) (((s8 *) (&data_021fcb80)) + 8)))) + 0x50D))) == 0) {
        func_02140568(0);
    } else if ((*((u16 *) (((s8 *) (*((void **) (((s8 *) (&data_021fcb80)) + 8)))) + 0x526))) == 0) {
        var_r4                                                                       = 0;
        *((s32 *) (((s8 *) (*((void **) (((s8 *) (&data_021fcb80)) + 8)))) + 0x5E4)) = 0;
        *((u16 *) (((s8 *) (*((void **) (((s8 *) (&data_021fcb80)) + 8)))) + 0x526)) = 1U;
        if (func_021419f0() != 0) {
            func_02141b10(&func_021414e4);
        } else {
            var_r4 = func_021414b8();
        }
    }
    func_021366e8(temp_r5);
    return var_r4;
}
