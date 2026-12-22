/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0206bf48();                            /* extern */
M2C_UNK func_0206bf80();                            /* extern */
M2C_UNK func_0206c244();                            /* extern */
M2C_UNK func_0206c2c4();                      /* extern */
M2C_UNK func_0206c974();                      /* extern */
M2C_UNK func_0206ca54();                 /* extern */
M2C_UNK func_0206d000();                      /* extern */
M2C_UNK func_0206ec54();                            /* extern */
extern void **data_022b8364;

void func_0206c4e4(void) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = *data_022b8364;
    func_0206bf80();
    func_0206d000(temp_r4);
    temp_r0 = M2C_FIELD(temp_r4, s32 *, 0x78);
    if (temp_r0 != 0) {
        func_0206ca54(temp_r0, temp_r4);
    }
    func_0206c974(temp_r4);
    M2C_FIELD(temp_r4, s32 *, 0x64) = 2;
    func_0206c2c4(temp_r4 + 0x9C);
    func_0206bf48();
    func_0206c244();
    func_0206ec54();
}
