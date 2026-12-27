#include "m2c.h"
typedef struct {
    s32 pad[2];
    s32 a;
    u8 b, c, d, e;
    s32 f;
    s32 rest[7];
} E;
extern E data_022beb0c[], data_022bf10c[];
#pragma define_section initc ".init" abs32 RX
__declspec(initc) void __sinit_0214f698(void) {
    E *p = data_022beb0c;
    do {
        p->a = 0;
        p->b = 0;
        p->c = 0;
        p->d = 1;
        p->e = 0;
        p->f = 0;
        p++;
    } while (p < data_022bf10c);
}
