/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020572b0();                            /* extern */
extern M2C_UNK data_02199900;

void func_020577d4(void) {
    if (M2C_FIELD(&data_02199900, s32 *, 0) == 0) {
        return;
    }
    if (M2C_FIELD(&data_02199900, s32 *, 4) != 1) {
        return;
    }
    func_020572b0();
}
