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
extern u8 data_020abf00[];
void func_02006f70(u32 dma);
void func_020047d4(u32 mask);
void func_02004804(u32 mask);
void func_0200e500(void);
void func_0200ea6c(void);
void func_02005328(void *queue);
void func_02005390(void *thread);
int func_02006a40(void);
void func_02006a54(int enabled);
void func_0200e160(void);
void func_0200e1b4(void) {
    Card *p;
    Card *c;
    void (*callback)(void *);
    void *arg;
    int enabled;
    u32 src;
    u32 len;
    u32 dst;
    int r;
    func_02006f70(((Card *) data_020abf00)->dma);
    c = (Card *) data_020abf00;
    c->src += 0x200;
    c->dst += 0x200;
    c->len -= 0x200;
    r = c->len ? 1 : 0;
    if (r == 0) {
        func_020047d4(0x80000);
        func_02004804(0x80000);
        p = (Card *) data_020abf00;
        func_0200e500();
        func_0200ea6c();
        *p->unk_00 = 0;
        callback   = p->callback;
        arg        = p->arg;
        enabled    = func_02006a40();
        p->flags &= ~0x4C;
        func_02005328(p->queue);
        if (p->flags & 0x10) {
            func_02005390(p->thread);
        }
        func_02006a54(enabled);
        if (callback != 0) {
            callback(arg);
        }
    } else {
        func_0200e160();
    }
}
