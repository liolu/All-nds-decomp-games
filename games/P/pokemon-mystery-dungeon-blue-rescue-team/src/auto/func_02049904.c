/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_020494bc();                            /* extern */
M2C_UNK func_020497b8();                            /* extern */
extern void *data_020e05f0;

void func_02049904(s32 arg0) {
    M2C_FIELD(data_020e05f0, s32 *, 4) = arg0;
    func_020497b8();
    func_020494bc();
}
