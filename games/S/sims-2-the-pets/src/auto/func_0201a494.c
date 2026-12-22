/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020b2b08();     /* extern */
s32 func_020b3418();                                /* extern */

void func_0201a494(void *arg0) {
    M2C_UNK sp0;
    void **temp_r0;

    func_020b2b08(&sp0, func_020b3418(), 0x23);
    temp_r0 = M2C_FIELD(arg0, void ***, 0xC8);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK, M2C_UNK), 0x70)(temp_r0, 3, 1);
}
