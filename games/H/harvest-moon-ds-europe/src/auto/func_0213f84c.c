/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
typedef struct {
    u32 *cmd;
    u8 pad4[0x18];
    u32 src;
    u32 dst;
    u32 len;
    s32 dma;
    u8 pad2c[0xC];
    void (*cb)(void *);
    void *arg;
    u8 pad40[4];
    u8 q44[0xC8];
    u8 q10c[8];
    u32 flags;
} C;
extern C data_022c11c0;
void func_02139d00(s32);
void func_02137eb0(u32);
void func_02137ee0(u32);
void func_0213fb58(void);
void func_02140060(void);
s32 func_02139834(void);
void func_02139848(s32);
void func_0213886c(void *);
void func_021388d4(void *);
void func_0213f7f8(void);
void func_0213f84c(void) {
    func_02139d00(data_022c11c0.dma);
    {
        s32 more;
        C *s = &data_022c11c0;
        {
            s->src += 0x200;
            s->dst += 0x200;
            more = (s->len -= 0x200) != 0;
        }
        if (!more) {
            s32 e;
            void *arg;
            void (*cb)(void *);
            C *c;
            func_02137eb0(0x80000);
            func_02137ee0(0x80000);
            c = &data_022c11c0;
            func_0213fb58();
            func_02140060();
            *c->cmd = 0;
            cb      = c->cb;
            arg     = c->arg;
            e       = func_02139834();
            c->flags &= ~0x4C;
            func_0213886c(c->q10c);
            if (c->flags & 0x10) {
                func_021388d4(c->q44);
            }
            func_02139848(e);
            if (cb != NULL) {
                cb(arg);
            }
        } else {
            func_0213f7f8();
        }
    }
}
