/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0201ef74();             /* extern */
s32 func_0209f090();                  /* extern */
extern M2C_UNK func_02020648;

s32 func_0201fa74(void *arg0) {
    if (func_0209f090(&func_02020648, M2C_FIELD(arg0, s32 *, 0x1A5C)) == 2) {
        return 1;
    }
    func_0201ef74(arg0, 5);
    return 2;
}
