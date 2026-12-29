/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Slot {
    u8 a;
    u8 b;
    s32 handle;
    s32 buffer;
} Slot;

extern Slot data_0213aca8[];
s32 func_0200d54c(u16 arg0);
s32 func_020b79ec(u16 arg0);
void func_0200d47c(u16 arg0);
void func_0200d4e8(u16 arg0);
void func_020b86d0(s32 arg0);

void func_020b7a84(void) {
    u32 i;

    for (i = 0; i < 4; i++) {
        Slot *s = &data_0213aca8[i];

        switch (s->b) {
            case 1:
            case 4:
                if (func_020b79ec(s->handle) == 0) {
                    func_0200d4e8(i);
                    if (s->buffer != 0) {
                        func_020b86d0(s->buffer);
                        s->buffer = 0;
                    }
                    s->handle = 0;
                    s->b      = 0;
                }
                break;
            case 0x10:
                if (func_0200d54c(s->handle) == 2) {
                    s->b = 0x20;
                }
                break;
            case 0x20:
                if (func_0200d54c(s->handle) == 3) {
                    func_0200d47c(s->handle);
                    s->b = 0x40;
                }
                break;
            case 0x80:
                if (func_020b79ec(s->handle) == 1) {
                    s->b = 1;
                }
                break;
        }
    }
}
