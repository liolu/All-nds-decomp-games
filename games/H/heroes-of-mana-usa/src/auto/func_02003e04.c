/* compiler: 1.2/sp3 */
#include "m2c.h"
extern u8 data_020367cc[];
extern u8 data_020367c0[];
void func_020078b4(void *, void *);
void func_020079ec(void *, void *);

typedef struct Seq {
    u32 *a;
    u8 *owner;
    u32 *c;
    u8 pad[0x20];
    u8 state;
} Seq;

void func_02003e04(Seq *p) {
    u8 *owner;
    if (p->a != NULL) {
        *p->a = 0;
        p->a  = NULL;
    }
    owner = p->owner;
    func_020078b4(owner, p);
    p->owner = NULL;
    if (p->c != NULL) {
        func_020079ec(owner + 0xc, p->c);
        p->c[3] = 0;
        p->c    = NULL;
    }
    func_020078b4(data_020367cc, p);
    func_020079ec(data_020367c0, p);
    p->state = 0;
}
