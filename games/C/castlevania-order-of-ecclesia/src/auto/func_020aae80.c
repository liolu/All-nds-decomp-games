#include "m2c.h"

M2C_UNK func_02027bf4();                            /* extern */
M2C_UNK func_02028d00();                         /* extern */
M2C_UNK func_0202d8a4();                            /* extern */
void *func_0202d8d0();                              /* extern */
M2C_UNK func_0202e46c();                         /* extern */
M2C_UNK func_0202f1e8();                         /* extern */
M2C_UNK func_02083f48();                     /* extern */
M2C_UNK func_02084064();                            /* extern */

void func_020aae80(void) {
    void *temp_r0;

    temp_r0 = func_0202d8d0();
    func_02028d00(M2C_FIELD(temp_r0, s32 *, 0));
    func_02028d00(M2C_FIELD(temp_r0, s32 *, 4));
    func_0202e46c(M2C_FIELD(temp_r0, s16 *, 8));
    func_0202f1e8(M2C_FIELD(temp_r0, s32 *, 0xC));
    func_02084064();
    func_02083f48(0);
    func_0202d8a4();
    func_02027bf4();
}
