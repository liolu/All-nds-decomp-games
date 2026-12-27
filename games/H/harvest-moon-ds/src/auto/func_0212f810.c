#include "m2c.h"
typedef struct {
    s32 pad[4];
    s32 p;
    u16 n;
    u16 pad2;
} E;
typedef struct {
    s8 pad[0xF4];
    u16 count;
} C;
extern E data_022c5374[];
extern C data_022c538c;
void func_020c8b40(s32);
void func_0212f810(void) {
    s32 i;
    for (i = 0; i < data_022c538c.count; i++) {
        E *e = &(data_022c5374 + 1)[i];
        func_020c8b40(e->p);
        e->p = 0;
        e->n = 0;
    }
    data_022c538c.count = 0;
}
