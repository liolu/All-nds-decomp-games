/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0200f57c();
extern M2C_UNK data_021589dc;
extern M2C_UNK data_02158f94;
extern M2C_UNK data_0217be40;

void func_0200f5d4(u8 *arg0, s32 arg1) {
    s32 temp_r4;
    s32 var_r0;

    if (*arg0 == 0) {
        temp_r4 = *((M2C_UNK *) ((s8 *) &data_02158f94 + (arg1 * 0x10))) * 4;
        var_r0  = *(s32 *) ((s8 *) &data_021589dc + temp_r4);
        if (var_r0 != arg1) {
            do {
                if (var_r0 != 0x1A) {
                    func_0200f57c((s32) &data_0217be40, arg1);
                }
                var_r0 = *(s32 *) ((s8 *) &data_021589dc + temp_r4);
            } while (var_r0 != arg1);
        }
    }
}
