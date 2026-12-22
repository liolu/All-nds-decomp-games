/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0202cce0();                            /* extern */
extern void *data_020ca580;

void func_0202cc90(void) {
    void *temp_r2;

    temp_r2 = data_020ca580 + 0x1B4D0;
    if (M2C_FIELD(data_020ca580, u8 *, 0x1C) == 0) {
        M2C_FIELD(temp_r2, u16 *, 0x26) = (u16) (M2C_FIELD(temp_r2, u16 *, 0x26) + 1);
    }
    func_0202cce0();
}
