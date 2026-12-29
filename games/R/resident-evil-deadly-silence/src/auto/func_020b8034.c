/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Slot {
    u8 a;
    u8 b;
    s32 handle;
    s32 buffer;
} Slot;

extern Slot data_0213ac6c[];
s32 func_020b7c84(u16 arg0);
void func_0200d8a4(s32 arg0);
void func_020b86d0(s32 arg0);

void func_020b8034(void) {
    u32 i;

    for (i = 0; i < 5; i++) {
        Slot *s = &data_0213ac6c[i];

        switch (s->b) {
            case 1:
                if (func_020b7c84(s->handle) == 0) {
                    s->b = 0;
                    s->a = 0;
                }
                break;
            case 4:
                if (func_020b7c84(s->handle) == 0) {
                    if (s->buffer != 0) {
                        func_020b86d0(s->buffer);
                        s->buffer = 0;
                        func_0200d8a4(s->handle);
                    }
                    s->handle = 0;
                    s->b      = 0;
                    s->a      = 0;
                }
                break;
        }
    }
}
