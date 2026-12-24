/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern u8 data_020d624c;
extern void *data_020d6250;

u8 func_0205f6e0(void) {
    if (data_020d624c != 0xFF) {
        return 0xFFU;
    }
    return (u8) M2C_FIELD(data_020d6250, u16 *, 0x20C0);
}
