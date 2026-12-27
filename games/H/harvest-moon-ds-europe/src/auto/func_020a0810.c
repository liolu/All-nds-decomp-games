#include "m2c.h"
typedef struct {
    u32 p : 16;
    u32 f : 1;
    u32 q : 15;
} E;
typedef struct {
    u8 pad[0x5e44];
    E e[1];
} G;
extern G *data_021c0e20;
void *func_020a0810(void *self) {
    s32 i;
    for (i = 0xA7; i < 0xAF; i++) {
        data_021c0e20->e[i - 0xA7].f = 0;
    }
    return self;
}
