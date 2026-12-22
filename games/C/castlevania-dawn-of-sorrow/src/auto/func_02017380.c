/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02061d8c();        /* extern */
s16 func_02069a94();                                /* extern */
extern u16 data_0210c1f4;
extern s32 data_0210c21c;
extern void *data_0210c244;

void func_02017380(void) {
    func_02061d8c(data_0210c21c, data_0210c244, 0x40);
    M2C_FIELD(data_0210c244, s16 *, 0x18) = func_02069a94();
    data_0210c1f4 += 1;
    M2C_FIELD(data_0210c244, u16 *, 0xC) = (u16) data_0210c1f4;
}
