/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020a66a0();                    /* extern */
M2C_UNK func_020ac28c();                            /* extern */
M2C_UNK func_020aeb50();                            /* extern */
M2C_UNK func_020b07b8();                         /* extern */

void func_020a6644(void) {
    s32 temp_r0;

    temp_r0 = (s32) (0x8000 & *(u16 *) 0x02FFFFA8) >> 0xF;
    if (temp_r0 != 0) {
        func_020b07b8(temp_r0);
    }
    func_020a66a0(1, 1);
    func_020ac28c();
    func_020aeb50();
}
