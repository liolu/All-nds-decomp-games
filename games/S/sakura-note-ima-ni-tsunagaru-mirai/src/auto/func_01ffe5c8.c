/* compiler: 2.0/sp2p2 -thumb */
#include "m2c.h"
typedef void (*FreeFn)(void *);
extern FreeFn data_027e01c8;
extern void func_02003178(void *);

void func_01ffe5c8(void *p) {
    if (data_027e01c8 == 0) {
        func_02003178(p);
    } else {
        data_027e01c8(p);
    }
}
