/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02002f58();                            /* extern */
M2C_UNK func_02012960();                            /* extern */
M2C_UNK func_02012b60();                            /* extern */
extern void *data_020ca580;

void func_02012920(void) {
    func_02012b60();
    if (M2C_FIELD(data_020ca580, u8 *, 0x1B) != 0) {
        M2C_FIELD(data_020ca580, u8 *, 0x1B) = 0U;
        return;
    }
    func_02012960();
    func_02002f58();
}
