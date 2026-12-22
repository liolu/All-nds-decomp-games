/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02002ee8(); /* extern */
M2C_UNK func_0208d590();                            /* extern */
extern void *data_0217e4f0;
extern M2C_UNK data_022cc708;

void func_0208e750(void) {
    func_0208d590();
    func_02002ee8(&data_022cc708, data_0217e4f0, 0x14, 8);
    M2C_FIELD(data_0217e4f0, u8 *, 0x18) = (u8) M2C_FIELD(&data_022cc708, u8 *, 0x14);
    M2C_FIELD(data_0217e4f0, u8 *, 0x19) = (u8) M2C_FIELD(&data_022cc708, u8 *, 0x15);
    M2C_FIELD(data_0217e4f0, u8 *, 0x7D) = (u8) M2C_FIELD(&data_022cc708, u8 *, 0x16);
    M2C_FIELD(data_0217e4f0, u8 *, 0x84) = (u8) M2C_FIELD(&data_022cc708, u8 *, 0x17);
}
