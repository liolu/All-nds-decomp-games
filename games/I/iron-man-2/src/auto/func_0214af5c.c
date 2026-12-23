/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020089e4();                            /* extern */
M2C_UNK func_020186a0();                         /* extern */
M2C_UNK func_021677d0();                         /* extern */
extern s32 data_021a5a20;

void func_0214af5c(void) {
    func_020186a0(data_021a5a20);
    func_021677d0(1);
    *(s32 *) 0x04000064 = 0x81300010;
    func_020186a0(data_021a5a20);
    func_020089e4();
}
