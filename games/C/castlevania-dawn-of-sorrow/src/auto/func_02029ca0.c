/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0202e0f4();                            /* extern */
M2C_UNK func_0202e5f4();                            /* extern */
extern void *data_0208ac20;

void func_02029ca0(void) {
    func_0202e5f4();
    M2C_FIELD(data_0208ac20, s8 *, 0x11)    = 1;
    M2C_FIELD(data_0208ac20, u8 *, 0x36D7B) = (u8) (M2C_FIELD(data_0208ac20, u8 *, 0x36D7B) & ~2);
    M2C_FIELD(data_0208ac20, s8 *, 0x36D77) = 0;
    func_0202e0f4();
    func_0202e5f4();
    M2C_FIELD(data_0208ac20, s8 *, 0x10)    = 0;
    M2C_FIELD(data_0208ac20, s8 *, 0x11)    = 1;
    M2C_FIELD(data_0208ac20, u8 *, 0x36D7B) = (u8) (M2C_FIELD(data_0208ac20, u8 *, 0x36D7B) & ~2);
    M2C_FIELD(data_0208ac20, s8 *, 0x36D77) = 0;
    M2C_FIELD(data_0208ac20, s8 *, 0x36D79) = -1;
}
