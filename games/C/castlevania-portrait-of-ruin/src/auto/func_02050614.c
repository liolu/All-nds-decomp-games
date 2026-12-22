/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02050694();                            /* extern */
M2C_UNK func_02050804();                            /* extern */
extern void *data_020ca580;

void func_02050614(void) {
    func_02050804();
    func_02050694();
    M2C_FIELD(data_020ca580, s8 *, 0x1C1CE) = 1;
}
