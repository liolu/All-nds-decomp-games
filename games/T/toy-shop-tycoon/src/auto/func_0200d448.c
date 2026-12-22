/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

M2C_UNK func_0200d048();            /* extern */
extern void *data_0207b3e4;

s32 func_0200d448(void) {
    func_0200d048(0xB8000000, 0);
    *(s32 *) 0x040001A4 = ((M2C_FIELD(data_0207b3e4, s32 *, 0x60) & ~0x07000000) | 0xA7000000) & ~0x1FFF;
    do {

    } while (!(*(s32 *) 0x040001A4 & 0x800000));
    return *(s32 *) 0x04100010;
}
