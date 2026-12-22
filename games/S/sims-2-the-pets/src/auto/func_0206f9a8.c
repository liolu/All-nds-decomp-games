/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0202ef14();                /* extern */
M2C_UNK func_0206bbe4();                 /* extern */
extern M2C_UNK data_0211cae0;

void func_0206f9a8(void *arg0, s32 *arg1) {
    s32 sp0;

    if (M2C_FIELD(arg0, s32 *, 0x78) != 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x78) = (s32) *arg1;
    sp0                          = *arg1;
    func_0206bbe4(func_0202ef14(&data_0211cae0, &sp0), arg0);
    sp0 = 0;
}
