#include "m2c.h"

M2C_UNK func_0208fed4();                         /* extern */
extern u16 data_021d45a0;

u16 func_02090bf0(u16 *arg0) {
    u16 temp_r4;

    temp_r4 = *arg0;
    *arg0   = 0;
    data_021d45a0 |= temp_r4;
    func_0208fed4(temp_r4);
    return temp_r4;
}
