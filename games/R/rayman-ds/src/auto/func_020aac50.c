/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020a8050();                            /* extern */
M2C_UNK func_020a9438();                         /* extern */
M2C_UNK func_020aabec();            /* extern */

void func_020aac50(void) {
    s32 temp_r0;

    temp_r0 = (s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF;
    if (temp_r0 != 0) {
        func_020a9438(temp_r0);
    }
    func_020aabec(1, 1);
    func_020a8050();
}
