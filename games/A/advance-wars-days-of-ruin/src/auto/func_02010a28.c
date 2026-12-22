/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

M2C_UNK func_02010628();            /* extern */
extern void *data_020f553c;

s32 func_02010a28(void) {
    func_02010628(0xB8000000, 0);
    *(s32 *) 0x040001A4 = ((M2C_FIELD(data_020f553c, s32 *, 0x60) & ~0x07000000) | 0xA7000000) & ~0x1FFF;
    do {

    } while (!(*(s32 *) 0x040001A4 & 0x800000));
    return *(s32 *) 0x04100010;
}
