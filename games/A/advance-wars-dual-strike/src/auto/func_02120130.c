/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0211237c();                                /* extern */
M2C_UNK func_02112390();                         /* extern */
M2C_UNK func_021123f8();                            /* extern */
M2C_UNK func_02120170();                            /* extern */
extern void *data_022db53c;

void func_02120130(void) {
    s32 temp_r4;

    temp_r4 = func_0211237c();
    if (M2C_FIELD(data_022db53c, s32 *, 0x1320) == 0) {
        func_021123f8();
    }
    func_02120170();
    func_02112390(temp_r4);
}
