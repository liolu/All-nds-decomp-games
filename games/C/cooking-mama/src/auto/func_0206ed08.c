/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202e6ac();
extern M2C_UNK data_021139f8;
extern M2C_UNK data_02113a08;
void func_0206ed08(s32 arg0, s32 arg1, s32 arg2) {
    s32 *new_var;
    if (((s32 *) (&data_02113a08))[arg0] != 0) {
        return;
    }
    ((s32 *) (&data_02113a08))[arg0]          = func_0202e6ac(arg1 * 0x14, 0, 0x10, &data_02113a08);
    new_var                                   = (s32 *) (&data_02113a08);
    *((s32 *) (((s8 *) new_var[arg0]) + 8))   = 0;
    *((s32 *) (((s8 *) new_var[arg0]) + 0xC)) = arg2;
    ((s32 *) (&data_021139f8))[arg0]          = arg1;
}
