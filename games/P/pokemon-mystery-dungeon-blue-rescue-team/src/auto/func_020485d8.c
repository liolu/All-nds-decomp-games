/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02047d74();                            /* extern */
M2C_UNK func_020484bc();                            /* extern */
extern void *data_020e05ec;

void func_020485d8(s32 arg0) {
    M2C_FIELD(data_020e05ec, s32 *, 0x20) = arg0;
    func_020484bc();
    func_02047d74();
}
