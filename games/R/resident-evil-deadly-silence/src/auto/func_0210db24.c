/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern void *data_0215b1c4[10];
extern u16 data_0215b240[10][0x80];

typedef struct WmWork {
    u8 *f0;
    u8 *f4;
    u8 *f8;
    u8 *fc;
    u8 *f10;
    u16 dma;
} WmWork;

extern u16 data_0215b1a8;
extern WmWork *data_0215b1ac;
extern s32 data_0215b1b0[5];
void func_021046b8(void *p, u32 size);
static inline void InitMsg(void *p) {
    *(u16 *) p = 0x8000;
    func_021046b8(p, 2);
}

void func_02107b0c(void);
s32 func_02107cf0(s32 tag, s32 proc);
void func_0210469c(void *p, u32 size);
void func_02105c90(u32 dma, void *dst, u32 v, u32 size);
void func_0210d458(void);
void func_0210e0c4(u16 id, void *callback, void *arg);
void func_02104440(s32 *queue, void **buf, s32 n);
void func_021046b8(void *p, u32 size);
s32 func_02104398(s32 *queue, void *msg, s32 flag);
void func_02107d18(s32 tag, void (*callback)(void));
void func_0210d474(void);

s32 func_0210db24(void *work, u32 dma, u32 size) {
    s32 j;
    s32 i;

    if (data_0215b1a8 != 0) {
        return 3;
    }
    data_0215b1a8 = 1;
    if (work == 0) {
        data_0215b1a8 = 0;
        return 6;
    }
    if (dma > 3) {
        data_0215b1a8 = 0;
        return 6;
    }
    if ((u32) work & 0x1F) {
        data_0215b1a8 = 0;
        return 6;
    }
    func_02107b0c();
    if (func_02107cf0(10, 1) == 0) {
        data_0215b1a8 = 0;
        return 4;
    }
    func_0210469c(work, size);
    func_02105c90(dma, work, 0, size);
    data_0215b1ac      = (WmWork *) work;
    data_0215b1ac->f0  = (u8 *) work + 0x200;
    data_0215b1ac->f4  = data_0215b1ac->f0 + 0x300;
    data_0215b1ac->fc  = data_0215b1ac->f4 + 0x800;
    data_0215b1ac->f10 = data_0215b1ac->fc + 0x100;
    func_0210d458();
    data_0215b1ac->dma = dma;
    for (i = 0; i < 16; i++) {
        func_0210e0c4(i, 0, 0);
    }
    func_02104440(data_0215b1b0, data_0215b1c4, 10);
    for (j = 0; j < 10; j++) {
        *(u16 *) data_0215b240[j] = 0x8000;
        func_021046b8(data_0215b240[j], 2);
        func_02104398(data_0215b1b0, data_0215b240[j], 1);
    }
    func_02107d18(10, func_0210d474);
    return 0;
}
