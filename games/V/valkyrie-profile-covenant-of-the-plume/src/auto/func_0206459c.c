/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_0206459c(s32 arg0, char arg1, s32 arg2) {
    s32 var_ip;
    s32 temp_lr;
    M2C_UNK *new_var;
    s8 new_var2;
    temp_lr = *((M2C_UNK *) arg0);
    if (temp_lr >= 0xC) {
        return arg0;
    }
    var_ip = 0;
    if (temp_lr > 0) {
        do {
            if (arg1 == ((struct {
                            u8 p[4];
                            u8 v[1];
                        } *) arg0)
                            ->v[var_ip * 2]) {
                return arg0;
            }
            var_ip += 1;
        } while (var_ip < temp_lr);
    }
    new_var2 = (s8) arg1;
    ((struct {
        u8 p[4];
        s8 v[1];
    } *) arg0)
        ->v[temp_lr * 2] = new_var2;
    ((struct {
        u8 p[5];
        s8 v[1];
    } *) arg0)
        ->v[(*((M2C_UNK *) arg0)) * 2] = (s8) arg2;
    new_var                            = (M2C_UNK *) arg0;
    ((struct {
        u8 p[0x1C];
        s8 v[1];
    } *) arg0)
        ->v[arg1]       = (s8) (*new_var);
    *((M2C_UNK *) arg0) = (s32) ((*((M2C_UNK *) arg0)) + 1);
    return arg0;
}
