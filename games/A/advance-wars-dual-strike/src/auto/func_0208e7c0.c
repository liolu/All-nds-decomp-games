/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02002ee8(); /* extern */
extern void *data_0217e4f0;
extern M2C_UNK data_022cc708;

void func_0208e7c0(void) {
    func_02002ee8(data_0217e4f0, &data_022cc708, 0x14, 8);
    M2C_FIELD(&data_022cc708, u8 *, 0x14) = (u8) M2C_FIELD(data_0217e4f0, u8 *, 0x18);
    M2C_FIELD(&data_022cc708, u8 *, 0x15) = (u8) M2C_FIELD(data_0217e4f0, u8 *, 0x19);
    M2C_FIELD(&data_022cc708, u8 *, 0x16) = (u8) M2C_FIELD(data_0217e4f0, u8 *, 0x7D);
    M2C_FIELD(&data_022cc708, u8 *, 0x17) = (u8) M2C_FIELD(data_0217e4f0, u8 *, 0x84);
}
