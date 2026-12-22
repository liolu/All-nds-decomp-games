/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020517bc();       /* extern */
s16 func_02056494();                                /* extern */
extern M2C_UNK data_02163c68;

void func_0205177c(void) {
    s32 sp0;

    sp0 = 0;
    func_020517bc(&sp0, &data_02163c68, 0x05000001);
    M2C_FIELD(&data_02163c68, s16 *, 2) = func_02056494();
}
