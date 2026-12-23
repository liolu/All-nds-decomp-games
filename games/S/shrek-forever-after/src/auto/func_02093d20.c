/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02093d6c();                            /* extern */
M2C_UNK func_02094128();                  /* extern */
M2C_UNK func_02094130();                  /* extern */
M2C_UNK func_02094138();                    /* extern */
M2C_UNK func_02094148();                     /* extern */
M2C_UNK func_02094150();                     /* extern */
M2C_UNK func_0209481c();          /* extern */

void func_02093d20(s32 *arg0, void *arg1, s32 arg2) {
    s32 sp4;
    s32 sp0;

    func_02093d6c();
    func_0209481c(arg1, arg2, arg0);
    sp4 = M2C_FIELD(arg1, s32 *, 0);
    func_02094128(*arg0, &sp4);
    sp0 = M2C_FIELD(arg1, s32 *, 4);
    func_02094130(*arg0, &sp0);
    func_02094138(*arg0, M2C_FIELD(arg1, s32 *, 8));
    func_02094148(*arg0, M2C_FIELD(arg1, u8 *, 0x10));
    func_02094150(*arg0, M2C_FIELD(arg1, u8 *, 0x11));
}
