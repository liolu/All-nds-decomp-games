/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Voice {
    u8 unk_00[0x114];
    u8 state;
    u8 delay;
    s16 id;
    s16 time;
    u8 unk_11a[2];
    s32 buffer;
} Voice;

extern Voice data_0213abc4;
s32 func_0200d398(void);
s32 func_020b757c(void);

void func_020b744c(void) {
    Voice *v = &data_0213abc4;

    if (v->state == 0) {
        return;
    }
    if (v->state == 1) {
        return;
    }
    if (func_0200d398() == 0) {
        return;
    }
    if (v->delay == 0) {
        switch (v->state) {
            case 2:
                v->time = 0;
                if (func_020b757c() >= v->id) {
                    v->state = 3;
                }
                break;
            case 3:
                v->time = func_020b757c();
                break;
        }
    } else {
        v->delay--;
    }
}
