/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02041640();                            /* extern */
M2C_UNK func_02041f5c();                            /* extern */
extern void *data_020e05a4;

void func_020421a4(s32 arg0) {
    M2C_FIELD(data_020e05a4, s32 *, 4) = arg0;
    func_02041f5c();
    func_02041640();
}
