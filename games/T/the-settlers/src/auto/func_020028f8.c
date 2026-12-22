/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02002888();                /* extern */
M2C_UNK func_02004730();                            /* extern */
extern M2C_UNK data_020922e0;

void func_020028f8(void) {
    func_02004730();
    func_02002888(M2C_FIELD(&data_020922e0, s32 *, 4), 0);
}
