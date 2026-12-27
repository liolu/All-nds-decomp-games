#include "m2c.h"

M2C_UNK func_021399f8();                            /* extern */
M2C_UNK func_0213e134(s32);                         /* extern */
M2C_UNK func_021400c0(M2C_UNK, M2C_UNK);            /* extern */

void func_0214002c(void) {
    s32 temp_r0;

    temp_r0 = (s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF;
    if (temp_r0 != 0) {
        func_0213e134(temp_r0);
    }
    func_021400c0(1, 1);
    func_021399f8();
}
