#include "m2c.h"
typedef struct {
    s32 pad[4];
    s32 p;
    u16 n;
    u16 pad2;
} E;
typedef struct {
    u8 pad[0xF4];
    u16 count;
} H;
extern H data_022c538c;
extern E data_022c5374[];
s32 func_0212fdc0(s32);
void func_0212f92c(u16 a) {
    E *e = (data_022c5374 + 1) + data_022c538c.count;
    data_022c538c.count++;
    e->n = a;
    e->p = func_0212fdc0(a);
}
