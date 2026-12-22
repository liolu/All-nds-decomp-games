/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02008cb0();                                /* extern */
M2C_UNK func_0202e628();                            /* extern */
M2C_UNK func_0202e644();                            /* extern */
M2C_UNK func_0202e79c();   /* extern */
M2C_UNK func_0202ebf0(); /* extern */
M2C_UNK func_020416e0();                            /* extern */
extern void *data_0208ac20;

s32 func_0202e520(M2C_UNK arg0) {
    func_0202ebf0(0x60, 0x28, 4, 0xC, 0x3000);
    if (func_02008cb0() == 0) {
        func_020416e0();
        M2C_FIELD(data_0208ac20, u8 *, 0x36D7B) = (u8) (M2C_FIELD(data_0208ac20, u8 *, 0x36D7B) | 4);
    } else {
        M2C_FIELD(data_0208ac20, u8 *, 0x36D7B) = (u8) (M2C_FIELD(data_0208ac20, u8 *, 0x36D7B) & ~4);
    }
    func_0202e644();
    func_0202e79c(arg0, 0x14, 0x58);
    func_0202e628();
    M2C_FIELD(data_0208ac20, s8 *, 0x10)    = 1;
    M2C_FIELD(data_0208ac20, s8 *, 0x11)    = 0;
    M2C_FIELD(data_0208ac20, u8 *, 0x36D7B) = (u8) (M2C_FIELD(data_0208ac20, u8 *, 0x36D7B) | 2);
    M2C_FIELD(data_0208ac20, s8 *, 0x36D79) = 0;
    return 0x60;
}
