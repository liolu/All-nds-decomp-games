/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0203cc30();                                /* extern */
M2C_UNK func_02087870(s32, M2C_UNK);                /* extern */
extern M2C_UNK data_020b51dc;

void func_0203cc84(void) {
    if (func_0203cc30() < 3) {
        return;
    }
    func_02087870(M2C_FIELD(&data_020b51dc, s32 *, 0x88), 2);
}
