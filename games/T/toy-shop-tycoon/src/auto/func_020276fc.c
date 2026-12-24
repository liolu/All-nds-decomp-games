/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

u16 func_020276fc(void) {
    return (u16) (((*(u16 *) 0x04000130 | *(u16 *) 0x027FFFA8) ^ 0x2FFF) & 0x2FFF);
}
