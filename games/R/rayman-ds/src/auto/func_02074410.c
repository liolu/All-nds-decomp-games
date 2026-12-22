/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0206fa88();                  /* extern */
s32 func_02074358();                          /* extern */

void func_02074410(void *arg0, void *arg1) {
    s32 sp0;

    func_0206fa88(&sp0, func_02074358(arg1));
    M2C_FIELD(arg0, s32 *, 0)   = sp0;
    M2C_FIELD(arg0, s32 *, 8)   = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(arg1, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 4)   = (s32) M2C_FIELD(arg1, s32 *, 4);
}
