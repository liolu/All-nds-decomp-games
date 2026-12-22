/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_0205a61c();                            /* extern */
M2C_UNK func_0205a700();                            /* extern */
extern s32 *data_020e0668;

void func_0205a91c(s32 arg0) {
    *data_020e0668 = arg0;
    func_0205a700();
    func_0205a61c();
}
