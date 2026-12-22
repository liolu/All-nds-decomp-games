/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02008bd4();                      /* extern */

void func_0201852c(void *arg0) {
    void *temp_r0;

    func_02008bd4(M2C_FIELD(arg0, void **, 8));
    temp_r0                          = M2C_FIELD(arg0, void **, 8);
    M2C_FIELD(temp_r0, u16 *, 0x120) = (u16) M2C_FIELD(temp_r0, u16 *, 0x5A);
    M2C_FIELD(arg0, s16 *, 4)        = 0;
}
