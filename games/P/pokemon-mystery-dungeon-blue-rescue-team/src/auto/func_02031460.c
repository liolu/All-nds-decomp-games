/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02031378();                            /* extern */
M2C_UNK func_0203145c();                            /* extern */
extern void *data_020e0524;

void func_02031460(s32 arg0) {
    M2C_FIELD(data_020e0524, s32 *, 0xC) = arg0;
    func_0203145c();
    func_02031378();
}
