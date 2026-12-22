/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02045eb0(); /* extern */
M2C_UNK func_02046044();                     /* extern */
M2C_UNK func_0208d66c();             /* extern */
M2C_UNK func_0208e00c();                /* extern */
extern u8 data_020b7724;
extern u8 data_020c1fc8;

void func_02046344(s32 arg0) {
    if (arg0 == 0) {
        func_02045eb0(0x30, data_020b7724, 0, 0x46, -1, 0, 0, 0);
        func_02046044(0);
        return;
    }
    func_0208d66c(data_020b7724, data_020c1fc8, 0);
    func_0208e00c(arg0, 0);
}
