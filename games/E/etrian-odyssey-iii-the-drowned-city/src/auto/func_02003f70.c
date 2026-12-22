/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020040fc();                         /* extern */
s32 func_020041dc();                         /* extern */
M2C_UNK func_02004280();                /* extern */
M2C_UNK func_02004294();                /* extern */
extern s32 data_020ed8fc;

void func_02003f70(void) {
    if (data_020ed8fc != 0) {
        return;
    }
    data_020ed8fc = 1;
    func_02004280(0, func_020040fc(0));
    func_02004294(0, func_020041dc(0));
    func_02004294(2, 0);
    func_02004280(2, 0);
    func_02004280(3, func_020040fc(3));
    func_02004294(3, func_020041dc(3));
    func_02004280(4, func_020040fc(4));
    func_02004294(4, func_020041dc(4));
    func_02004280(5, func_020040fc(5));
    func_02004294(5, func_020041dc(5));
    func_02004280(6, func_020040fc(6));
    func_02004294(6, func_020041dc(6));
}
