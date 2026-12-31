/* compiler: 2.0/sp2p2 -thumb */
#include "m2c.h"
typedef void *(*AllocFn)(u32);
extern AllocFn data_027e01c4;
extern void *_Znam(u32);

void *func_01ffe568(u32 size) {
    if (data_027e01c4 == 0) {
        return _Znam(size);
    }
    return data_027e01c4(size);
}
