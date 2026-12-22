#include "m2c.h"

M2C_UNK func_01ffa574();                      /* extern */
s32 func_02005d90();                             /* extern */

void func_0209dfe4(void *arg0) {
    if (func_02005d90(M2C_FIELD(arg0, s32 *, 0x34)) == 0) {
        return;
    }
    func_01ffa574(arg0);
}
