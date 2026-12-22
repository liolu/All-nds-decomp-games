/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_0207840c();        /* extern */
s16 func_0207ffb0();                                /* extern */
extern u16 data_0210a938;
extern u16 data_0210a93c;
extern s32 data_0210a948;
extern void *data_0210a968;

void func_0201d0d8(void) {
    func_0207840c(data_0210a948, data_0210a968, 0x40);
    M2C_FIELD(data_0210a968, u16 *, 0x32) = (u16) data_0210a93c;
    M2C_FIELD(data_0210a968, s16 *, 0x18) = func_0207ffb0();
    data_0210a938 += 1;
    M2C_FIELD(data_0210a968, u16 *, 0xC) = (u16) data_0210a938;
}
