/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct {
    s32 a;
    void (*fn)(s32, void *, s32);
    u8 flags;
} E;
E *DWCi_AC_GetWork(s32);
void DWCi_AC_FreeAll(void) {
    E *p = DWCi_AC_GetWork(1);
    if (p->flags & 0x10) {
        void *q = DWCi_AC_GetWork(0x10);
        p->flags &= ~0x10;
        p->fn(0x10, q, 0xD18);
    }
    if (p->flags & 8) {
        void *q = DWCi_AC_GetWork(8);
        p->flags &= ~8;
        p->fn(8, q, 0xC);
    }
    if (p->flags & 4) {
        void *q = DWCi_AC_GetWork(4);
        p->flags &= ~4;
        p->fn(4, q, 0x58);
    }
    if (p->flags & 2) {
        void *q = DWCi_AC_GetWork(2);
        p->flags &= ~2;
        p->fn(2, q, 0x2300);
    }
    if (p->flags & 1) {
        p->flags &= ~1;
        p->fn(1, p, 0x18);
    }
}
