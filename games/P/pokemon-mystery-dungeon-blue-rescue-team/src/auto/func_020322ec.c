/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02031b5c();                            /* extern */
M2C_UNK func_02032174();                            /* extern */
extern void *data_020e0528;

void func_020322ec(s32 arg0) {
    M2C_FIELD(data_020e0528, s32 *, 4) = arg0;
    func_02032174();
    func_02031b5c();
}
