/* compiler: 2.0/sp2p2 -thumb */
#include "m2c.h"
extern void *data_027e01c8;

/* Installs a new handler and returns the previous one. */
void *func_01ffe558(void *handler) {
    void *old = data_027e01c8;
    data_027e01c8 = handler;
    return old;
}
