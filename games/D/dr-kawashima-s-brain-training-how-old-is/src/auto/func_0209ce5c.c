/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0209cea0();                                /* extern */
extern void *data_020e923c;

s32 func_0209ce5c(void) {
    if (data_020e923c == NULL) {
        return -2;
    }
    M2C_FIELD(data_020e923c, s32 *, 0x32010) = 0;
    return func_0209cea0();
}
