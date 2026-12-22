/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02012cbc();                      /* extern */
s32 func_020bd1ac();                                /* extern */
s32 func_020bd268();                             /* extern */
M2C_UNK func_020bd2b0();                    /* extern */

void func_02076218(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x54) = (s32) (M2C_FIELD(arg0, s32 *, 0x54) + M2C_FIELD(arg0, s32 *, 0x48));
    M2C_FIELD(arg0, s32 *, 0x58) = (s32) M2C_FIELD(arg0, s32 *, 0x54);
    func_020bd2b0(func_020bd268(M2C_FIELD(arg0, s32 *, 0x48)), 0x3F666666);
    M2C_FIELD(arg0, s32 *, 0x48) = func_020bd1ac();
    M2C_FIELD(arg0, s8 *, 0x21)  = (s8) (M2C_FIELD(arg0, s8 *, 0x21) - 1);
    if ((s32) M2C_FIELD(arg0, s8 *, 0x21) >= 1) {
        return;
    }
    func_02012cbc(arg0);
}
