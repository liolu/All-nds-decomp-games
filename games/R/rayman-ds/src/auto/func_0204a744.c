/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02045eb0(); /* extern */
M2C_UNK func_02046044();                     /* extern */
M2C_UNK func_0204f6ac();                            /* extern */
M2C_UNK func_0206332c();                     /* extern */
s32 func_0206adc4();                /* extern */
M2C_UNK func_0206dd38();                   /* extern */
extern u8 data_020b7724;
extern M2C_UNK data_020c2174;

void func_0204a744(void) {
    func_0206dd38(&data_020c2174);
    func_0206332c(1);
    func_0204f6ac();
    if (func_0206adc4(0, 0) != 0) {
        return;
    }
    func_02046044(0);
    func_02045eb0(0x30, data_020b7724, 0, 0x2B, -1, 0xFF, 0xFF, 0);
}
