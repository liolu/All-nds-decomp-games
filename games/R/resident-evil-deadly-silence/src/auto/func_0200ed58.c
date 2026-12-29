/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u16 a;
    u16 id;
    u8 p[0x10];
} R;
typedef struct {
    u8 p[0x48];
    R *r;
} Q;
typedef struct {
    u8 p[0x7ac];
    Q *q;
    R *cur;
} T;
typedef struct {
    u8 a, b, c;
} K;
extern T data_0214bcc0;
extern K data_0213ad98;
void func_0200ed58(void) {
    R *r  = data_0214bcc0.q->r;
    u8 id = data_0213ad98.c;
    while (r->id != id) {
        r++;
    }
    data_0214bcc0.cur = r;
}
