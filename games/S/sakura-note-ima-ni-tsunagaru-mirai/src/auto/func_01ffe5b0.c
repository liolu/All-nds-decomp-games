/* compiler: 2.0/sp2p2 -thumb */
#include "m2c.h"
typedef void (*FreeFn)(void *);
extern FreeFn data_027e01c8;
extern void _ZdaPv(void *);

void func_01ffe5b0(void *p) {
    if (data_027e01c8 == 0) {
        _ZdaPv(p);
    } else {
        data_027e01c8(p);
    }
}
