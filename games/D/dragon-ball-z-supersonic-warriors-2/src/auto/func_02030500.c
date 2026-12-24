/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02026fec(void *);                          /* extern */
M2C_UNK func_02027018(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_0203058c(void *, M2C_UNK);             /* extern */

void func_02030500(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x261) != 1) {
        return;
    }
    func_02027018(arg0, 0xF, 1);
    if (func_02026fec(arg0) >= 0x32) {
        return;
    }
    func_0203058c(arg0, 2);
}
