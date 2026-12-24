/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern u8 data_020d617c;
extern void *data_020d6180;

u8 func_02045ef4(void) {
    if (data_020d617c != 0xFF) {
        return 0xFFU;
    }
    return (u8) M2C_FIELD(data_020d6180, u16 *, 0x20C0);
}
