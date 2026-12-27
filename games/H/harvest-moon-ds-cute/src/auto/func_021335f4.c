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
extern C data_022d2940;
void func_0212d7b0(s32);
void func_0212ba90(u32);
void func_0212bac0(u32);
void func_02133910(void);
void func_02133e80(void);
s32 func_0212d350(void);
void func_0212d364(s32);
void func_0212c538(void *);
void func_0212c5a0(void *);
void func_021335a0(void);
void func_021335f4(void) {
    func_0212d7b0(data_022d2940.dma);
    {
        s32 more;
        C *s = &data_022d2940;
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
            func_0212ba90(0x80000);
            func_0212bac0(0x80000);
            c = &data_022d2940;
            func_02133910();
            func_02133e80();
            *c->cmd = 0;
            cb      = c->cb;
            arg     = c->arg;
            e       = func_0212d350();
            c->flags &= ~0x4C;
            func_0212c538(c->q10c);
            if (c->flags & 0x10) {
                func_0212c5a0(c->q44);
            }
            func_0212d364(e);
            if (cb != NULL) {
                cb(arg);
            }
        } else {
            func_021335a0();
        }
    }
}
