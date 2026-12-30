/* compiler: 1.2/sp3 -profile */
#include "m2c.h"

extern void *gMessage;

void SetWinBGscrolOut(void) {
    M2C_FIELD(gMessage, s8 *, 0x475)  = 0;
    M2C_FIELD(gMessage, u16 *, 0x358) = (u16) (M2C_FIELD(gMessage, u16 *, 0x358) | 0x40);
    if (M2C_FIELD(gMessage, s8 *, 0x474) == 0) {
        M2C_FIELD(gMessage, s8 *, 0x474) = 1;
    }
}
