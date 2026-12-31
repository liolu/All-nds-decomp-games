/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s16 first[10];
    s16 second[10];
    u8 pad28[0x9a0 - 0x28];
} Entry;

typedef struct {
    u8 pad0[0x6c4];
    Entry entry[1];
    u8 pad1[0x212c - 0x6c4 - 0x9a0];
    s16 out[20];
} Obj;

void func_0207f290(Obj *self, s32 idx) {
    Entry *src = &self->entry[idx];
    s32 i;
    s32 j;

    i = 0;
    j = 0;
    self->out[j++] = -7;
    for (; i < 10; i++) {
        if (src->first[i] != -3) {
            self->out[j++] = src->first[i];
        } else {
            self->out[j++] = 0xF;
            break;
        }
    }
    for (i = 0; i < 10; i++) {
        if (src->second[i] == -3) {
            break;
        }
        self->out[j++] = src->second[i];
    }
    for (; j < 20; j++) {
        self->out[j] = -3;
    }
}
