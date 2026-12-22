/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_020124d4();                              /* extern */
M2C_UNK func_0202ab18();        /* extern */

void func_0202ac28(void) {
    void *temp_r0;

    temp_r0 = func_020124d4();
    func_0202ab18(M2C_FIELD(temp_r0, u8 *, 8), M2C_FIELD(temp_r0, u8 *, 9), M2C_FIELD(temp_r0, u8 *, 0xA),
                  M2C_FIELD(temp_r0, s16 *, 4), (s32) M2C_FIELD(temp_r0, s16 *, 6));
}
