/* compiler: 2.0/sp2p2 -thumb */
#include "m2c.h"

u32 func_01ff8dbc(u32 bits);

s32 func_01ff8d9c(u32 *data, s32 count) {
    if (count > 0) {
        for (; count > 0; count--) {
            *data = func_01ff8dbc(*data);
            data++;
        }
    }
    return 1;
}
