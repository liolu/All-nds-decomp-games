/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u8 pad0[0xE08];
    s32 state;
    u8 mutex[0x2C];
    const void *src;
    u32 len;
    u32 n;
} Ctx;

typedef struct {
    u32 size;
    u32 magic;
    u32 type;
    s32 id;
    u32 len;
    u8 data[0x400];
} Pkt;

extern void MI_CpuCopy8(const void *, void *, u32);
extern void OS_LockMutex(void *);
extern void func_0200e644(void *);
extern s32 func_ov123_020cc448(s32, s32);
extern void func_ov123_020cc4bc(s32, s32);
extern void func_ov123_020cc51c(void);
extern Ctx *data_ov123_020e4790;
extern Pkt *data_ov123_020e4794;

s32 func_ov123_020cc238(s32 id, const void *src, u32 len, s32 a3, s32 a4) {
    u32 n;

    if (func_ov123_020cc448(0, id) == 0) {
        return 0;
    }
    OS_LockMutex(data_ov123_020e4790->mutex);
    func_ov123_020cc4bc(a3, a4);
    data_ov123_020e4790->src = src;
    data_ov123_020e4790->len = len;
    n                        = len;
    if (len > 0x400) {
        n = 0x400;
    }
    data_ov123_020e4794->size  = n + 0x14;
    data_ov123_020e4794->magic = 0x44535359;
    data_ov123_020e4794->type  = 0xCD;
    data_ov123_020e4794->len   = len;
    data_ov123_020e4794->id    = id;
    MI_CpuCopy8(src, data_ov123_020e4794->data, n);
    data_ov123_020e4790->n     = n;
    data_ov123_020e4790->state = 5;
    func_ov123_020cc51c();
    func_0200e644(data_ov123_020e4790->mutex);
    return 1;
}
