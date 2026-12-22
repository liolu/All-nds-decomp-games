#include "m2c.h"

s32 func_02063818();                                /* extern */
M2C_UNK func_02063828();                /* extern */

void func_02063834(M2C_UNK arg0, s32 arg1) {
    func_02063828(arg0, arg1 | func_02063818());
}
