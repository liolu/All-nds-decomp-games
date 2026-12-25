#include "m2c.h"

typedef struct {
    u8 pad[0x2D];
    s8 f;
} T;
typedef struct {
    T *p0;
    T *p4;
    u8 pad[0x25C - 8];
} E;
extern E data_02106340[4];

s32 func_0208ff98(void) {
    E *p;
    s32 i;
    p = data_02106340;
    i = 0;
    goto test;
body:
    if (p->p0 != 0 && p->p0->f != 0) {
        return 1;
    }
    if (p->p4 != 0 && p->p4->f != 0) {
        return 1;
    }
    i++;
    p++;
test:
    if (i < 4) {
        goto body;
    }
    return 0;
}
