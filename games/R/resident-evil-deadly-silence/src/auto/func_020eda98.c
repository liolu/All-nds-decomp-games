/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct Mgr {
    u8 f0[0x18];
    void *slots[4];
} Mgr;

typedef struct Cfg {
    s32 f0[3];
    s32 mode;
} Cfg;

void func_020edc00(void);
void func_020edb60(void);
void func_020edbc0(void);
void *func_020e49c8(s32 a, void (*func)(void), Mgr *arg);
void func_020ed978(Mgr *self, s32 i, s32 a, void *h);

void func_020eda98(Mgr *self, Cfg *cfg) {
    s32 i;

    for (i = 0; i < 4; i++) {
        self->slots[i] = 0;
    }
    switch (cfg->mode) {
        case 0:
            func_020ed978(self, 0, 0, func_020e49c8(0, func_020edc00, self));
            func_020ed978(self, 1, 6, func_020e49c8(6, func_020edb60, self));
            func_020ed978(self, 2, 2, func_020e49c8(2, func_020edbc0, self));
            break;
        case 1:
            break;
        default:
            for (;;) {
            }
    }
}
