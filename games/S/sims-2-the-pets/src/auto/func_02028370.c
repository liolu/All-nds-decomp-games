/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020033bc();           /* extern */
M2C_UNK func_020280fc();                   /* extern */
s32 func_020283c8();                /* extern */
extern M2C_UNK data_021173dc;

void func_02028370(void *arg0, s32 *arg1) {
    M2C_UNK sp0;

    func_020033bc(&sp0, arg0);
    if (func_020283c8(arg1, &sp0) == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) *arg1;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    func_020280fc(&data_021173dc);
}
