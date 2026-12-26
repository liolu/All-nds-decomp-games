/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 pad[0xfc];
    void *w;
    u8 pad2[0x1d];
    u8 b;
} G;
extern G *data_ov123_020dfa7c;
extern void func_ov123_020aaaec(void);
u32 *func_ov123_020c4bbc(void *, s32);
void func_ov123_020ab2bc(u8, s32, s32);
void func_ov123_020c7210(s32, void (*)(void));

void func_ov123_020aab68(s32 arg0) {
    volatile s32 a;
    volatile s32 b;
    s32 t;
    volatile u32 *p = (volatile u32 *) func_ov123_020c4bbc(data_ov123_020dfa7c->w, 0);
    a               = (*p & 0x1ff0000) >> 16;
    t               = *p & 0xff;
    b               = t;
    b               = t + 0xc;
    func_ov123_020ab2bc(data_ov123_020dfa7c->b, 4, t + 0xc);
    if (b >= 0xc0) {
        func_ov123_020c7210(arg0, func_ov123_020aaaec);
    }
}
