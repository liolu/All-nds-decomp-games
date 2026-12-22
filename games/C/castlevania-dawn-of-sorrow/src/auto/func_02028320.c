/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020283a8();                      /* extern */
M2C_UNK func_0204220c();                  /* extern */
M2C_UNK func_02042588(); /* extern */
extern void *data_0208ac20;

s32 func_02028320(void *arg0) {
    func_0204220c(arg0, M2C_FIELD(arg0, s8 *, 0x129));
    func_02042588(0x60, 0x68, 0x90, 0x18, 0x60, 0x90, 0xA, 0x416);
    func_020283a8(arg0);
    if (M2C_FIELD(data_0208ac20, u8 *, 8) != 0x17) {
        M2C_FIELD(data_0208ac20, s8 *, 9)   = 5;
        M2C_FIELD(data_0208ac20, s8 *, 0xA) = 0;
    }
    return 1;
}
