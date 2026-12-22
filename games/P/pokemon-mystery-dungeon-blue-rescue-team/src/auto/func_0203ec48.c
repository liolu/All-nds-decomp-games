/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_0203e8f0();                            /* extern */
M2C_UNK func_0203eb54();                            /* extern */
extern void *data_020e0594;

void func_0203ec48(s32 arg0) {
    M2C_FIELD(data_020e0594, s32 *, 4) = arg0;
    func_0203eb54();
    func_0203e8f0();
}
