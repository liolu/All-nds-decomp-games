/* compiler: 2.0/sp1p5 -O2,p -thumb */
#include "m2c.h"

M2C_UNK func_02051c60();                            /* extern */

s32 func_02051c40(void) {
    func_02051c60();
    do {

    } while (*(u16 *) 0x04000280 & (0x04000280U >> 0xB));
    return *(s32 *) 0x040002A0;
}
