/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct {
    u32 *unk_00;
    u8 unk_04[0x18];
    u32 src;
    u32 dst;
    u32 len;
    u32 dma;
    u8 unk_2C[0xC];
    void (*callback)(void *);
    void *arg;
    u8 unk_40[4];
    u8 thread[0xC8];
    u8 queue[8];
    u32 flags;
} Card;
typedef enum {
    NO,
    YES
} Bool;
extern u8 data_021fc1e0[];
void func_020c3500(u32 dma);
void func_020c12dc(u32 mask);
void func_020c130c(u32 mask);
void func_020cb1f0(void);
void func_020cb768(void);
void func_020c1e04(void *queue);
void func_020c1e6c(void *thread);
int func_020c2e48(void);
void func_020c2e5c(int enabled);
void func_020cae50(void);
void func_020caea4(void) {
    Card *p;
    Card *c;
    void (*callback)(void *);
    void *arg;
    int enabled;
    u32 src;
    u32 len;
    u32 dst;
    int r;
    func_020c3500(((Card *) data_021fc1e0)->dma);
    c = (Card *) data_021fc1e0;
    c->src += 0x200;
    c->dst += 0x200;
    c->len -= 0x200;
    r = c->len ? 1 : 0;
    if (r == 0) {
        func_020c12dc(0x80000);
        func_020c130c(0x80000);
        p = (Card *) data_021fc1e0;
        func_020cb1f0();
        func_020cb768();
        *p->unk_00 = 0;
        callback   = p->callback;
        arg        = p->arg;
        enabled    = func_020c2e48();
        p->flags &= ~0x4C;
        func_020c1e04(p->queue);
        if (p->flags & 0x10) {
            func_020c1e6c(p->thread);
        }
        func_020c2e5c(enabled);
        if (callback != 0) {
            callback(arg);
        }
    } else {
        func_020cae50();
    }
}
