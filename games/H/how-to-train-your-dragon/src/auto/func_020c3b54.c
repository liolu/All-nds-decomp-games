/* compiler: 2.0/sp1p5 -O2,p -thumb */
#include "m2c.h"

M2C_UNK func_020c3848();                    /* extern */
extern void *data_020fc4b8;

s32 func_020c3b54(void) {
    func_020c3848(0xB8000000, 0);
    *(s32 *) 0x040001A4 = 0x1F1FFFFFE000 & (0xA7000000 | (M2C_FIELD(data_020fc4b8, s32 *, 0x60) & 0xF8FFFFFF));
    do {

    } while (!(*(s32 *) 0x040001A4 & 0x800000));
    return *(s32 *) 0x04100010;
}
