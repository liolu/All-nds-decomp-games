#include "m2c.h"
typedef struct {
    u16 id;
    u16 pad[5];
} E;
typedef struct {
    s32 x;
    E e[80];
} S;
E *func_021303a8(S *s, s32 a, s32 b) {
    s32 i; // P
    u16 key; // P
    s32 j; // P
    key = b + (a << 12);
    for (i = 0; i < 80; i++) {
        if (key == s->e[i].id) {
            return &s->e[i];
        }
    }
    for (j = 0; j < 80; j++) {
        if (s->e[j].id == 0) {
            s->e[j].id = key;
            return &s->e[j];
        }
    }
    return s->e;
}
