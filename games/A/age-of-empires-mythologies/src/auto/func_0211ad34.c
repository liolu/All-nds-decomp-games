/* compiler: 2.0/sp1p5 -O2,p -thumb */
#include "m2c.h"

M2C_UNK func_0211aa28();                    /* extern */
extern void *data_0215355c;

s32 func_0211ad34(void) {
    func_0211aa28(0xB8000000, 0);
    *(s32 *) 0x040001A4 = 0x1F1FFFFFE000 & (0xA7000000 | (M2C_FIELD(data_0215355c, s32 *, 0x60) & 0xF8FFFFFF));
    do {

    } while (!(*(s32 *) 0x040001A4 & 0x800000));
    return *(s32 *) 0x04100010;
}
