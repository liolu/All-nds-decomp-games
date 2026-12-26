/* compiler: 1.2/sp3 -profile */
#include "m2c.h"

extern M2C_UNK data_ov000_0204d038;
extern void *data_ov000_0204d470;

void SetWinBGscrolOut(void) {
    M2C_FIELD(data_ov000_0204d470, s8 *, 0x475)  = 0;
    M2C_FIELD(data_ov000_0204d470, u16 *, 0x358) = (u16) (M2C_FIELD(data_ov000_0204d470, u16 *, 0x358) | 0x40);
    if (M2C_FIELD(data_ov000_0204d470, s8 *, 0x474) == 0) {
        M2C_FIELD(data_ov000_0204d470, s8 *, 0x474) = 1;
    }
}
