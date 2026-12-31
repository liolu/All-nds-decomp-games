/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_0200ce64(s32, void *, s32);
void func_0200cee8(s32, void *, s32);
void WaitByLoop(u32);
void func_0200f278(u32, void *, u32);

typedef struct { u32 a; u16 b; u16 c; } W;
typedef struct { s32 a; u32 b; u8 pad[8]; u8 clr[0x28]; } Q;
static inline void Send(s32 tag, void *w) { func_0200ce64(tag, w, 0); }
void func_0200cd4c(void) {
    static s32 inited;
    W *w = (W *) 0x027FFFF0;
    Q *q;
    if (inited != 0) return;
    inited = 1;
    w->a = 0;
    Send(0x7E, w);
    while (*(volatile u16 *) &w->c != 0) {
        WaitByLoop(0x400);
    }
    q = (Q *) 0x027FFFB0;
    q->a = -1;
    q->b = 0xFFFF0000;
    func_0200f278(0, q->clr, 0x28);
    *(volatile u16 *) 0x04000204 |= 0x800;
    *(volatile u16 *) 0x04000204 |= 0x80;
    func_0200cee8(0x7E, w, 0);
    func_0200ce64(0x7F, w, 0);
}
