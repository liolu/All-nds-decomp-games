/* compiler: 2.0/sp2p2 -thumb */
#include "m2c.h"

extern void *data_027e00f0[];
u32 func_01ff87f4(u32 hash);

void *func_01ff8750(u32 hash) {
    return data_027e00f0[func_01ff87f4(hash)];
}
