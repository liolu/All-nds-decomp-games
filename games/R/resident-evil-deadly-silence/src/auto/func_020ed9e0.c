/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct Mgr {
    u8 f0[0x18];
    void *slots[4];
} Mgr;

void func_020ed720(void *p);

void func_020ed9e0(Mgr *self, void *p) {
    s32 i;

    for (i = 0; i < 4; i++) {
        if (self->slots[i] == p) {
            func_020ed720(self->slots[i]);
            return;
        }
    }
    for (;;) {
    }
}
