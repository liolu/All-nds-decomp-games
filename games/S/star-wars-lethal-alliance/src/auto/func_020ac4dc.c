/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02063468();                         /* extern */
M2C_UNK func_02063484();                            /* extern */
M2C_UNK func_020abe9c();                            /* extern */
M2C_UNK func_020ac358();                      /* extern */

void func_020ac4dc(void *arg0) {
    *(s32 *) 0x04000450 = 1;
    func_020abe9c();
    func_02063484();
    if (M2C_FIELD(arg0, s32 *, 0x58) != 0) {
        *(s32 *) 0x04000440 = 1;
        func_02063468(M2C_FIELD(arg0, s32 *, 0x58));
        *(M2C_UNK *) 0x04000440 = 2;
    }
    if (M2C_FIELD(arg0, u8 *, 0x65) != 0) {
        *(s32 *) 0x040005C4 = 0;
        *(s32 *) 0x040005C4 = 0;
    }
    if (M2C_FIELD(arg0, u8 *, 0x65) == 0) {
        return;
    }
    func_020ac358(arg0);
}
