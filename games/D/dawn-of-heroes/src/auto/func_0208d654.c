/* compiler: 2.0/sp1p6 -O2,p -thumb */
#include "m2c.h"

M2C_UNK func_0208d348();                    /* extern */
extern void *data_020a7680;

s32 func_0208d654(void) {
    func_0208d348(0xB8000000, 0);
    *(s32 *) 0x040001A4 = 0x1F1FFFFFE000 & (0xA7000000 | (M2C_FIELD(data_020a7680, s32 *, 0x60) & 0xF8FFFFFF));
    do {

    } while (!(*(s32 *) 0x040001A4 & 0x800000));
    return *(s32 *) 0x04100010;
}
