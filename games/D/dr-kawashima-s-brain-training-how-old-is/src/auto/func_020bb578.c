/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_020bb578(s32 arg0, s32 arg1, s32 arg2) {
    int new_var2;
    s32 var_r0;
    s32 new_var3;
    s32 temp_r4;
    long new_var;
    new_var2 = 500;
    var_r0   = arg0;
    new_var  = 0x258;
    if (var_r0 <= 0x64) {
        var_r0 = 0x64;
    }
    if (var_r0 >= new_var) {
        var_r0 = 0x258;
    }
    new_var3            = var_r0;
    *((M2C_UNK *) arg1) = (s32) (0x1E - ((((u32) ((0x258 - 0x64) * 0x19)) >> 0x1F) + (((new_var3 - 0x64) * 0x19) / new_var2)));
    new_var3            = var_r0;
    *((M2C_UNK *) arg2) = (s32) (((((new_var3 - 0x64) * 5) / new_var2) + (((u32) ((0x258 - 0x64) * 5)) >> 0x1F)) + 1);
}
