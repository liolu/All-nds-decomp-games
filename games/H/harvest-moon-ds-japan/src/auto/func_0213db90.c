#include "m2c.h"
typedef struct {
    s8 pad[0x2C];
    u8 used;
    s8 pad2[0x17];
} E;
extern E data_022c0c7c[];
void func_0213d79c(E *, s32);
void func_0213db90(s32 a) {
    s32 i;
    for (i = 0; i < 16; i++) {
        E *e = &data_022c0c7c[i];
        if (e->used) {
            func_0213d79c(e, a);
        }
    }
}
