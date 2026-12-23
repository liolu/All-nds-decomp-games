/* compiler: 2.0/sp1p5 -O2,p -thumb */
#include "m2c.h"

M2C_UNK func_020de8d8();                            /* extern */

void func_020de8a4(s32 arg0) {
    do {

    } while (*(u16 *) 0x0400430C & 4);
    func_020de8d8();
    *(u16 *) 0x04004308 |= (u16) (arg0 << 9);
    *(u16 *) 0x04004308 &= 0xFFFE;
}
