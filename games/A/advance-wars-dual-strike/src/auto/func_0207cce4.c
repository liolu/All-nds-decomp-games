/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0200c218();                   /* extern */
extern void *data_0217d818;
extern M2C_UNK data_022caed0;
extern M2C_UNK data_022caf20;
extern M2C_UNK data_022caf60;

void func_0207cce4(void) {
    func_0200c218(&data_022caf60);
    M2C_FIELD(&data_022caed0, s16 *, 0x14) = 1;
    M2C_FIELD(&data_022caed0, s8 *, 0x16)  = (s8) M2C_FIELD(&data_022caf20, u16 *, 0x10);
    M2C_FIELD(&data_022caed0, u8 *, 0x17)  = (u8) M2C_FIELD(data_0217d818, u8 *, 0x35);
}
