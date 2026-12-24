/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

M2C_UNK func_0206a514();             /* extern */

void func_0205b68c(void *arg0, M2C_UNK arg1, s32 arg2) {
    func_0206a514(arg1, M2C_FIELD(arg0, void **, 8));
    M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 4) = arg2;
}
