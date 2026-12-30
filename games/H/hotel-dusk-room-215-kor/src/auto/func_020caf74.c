/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1C];
    u32 src;
    u32 dst;
    u32 len;
    u32 dma;
    u8 unk_2C[0xEC];
    u32 limitInvalidate;
    u32 limitFlush;
} Card;

typedef struct {
    u8 unk_00[0x60];
    u32 ctrl;
} RomHeader;

typedef struct {
    u32 unk_00;
    u32 ctrl;
} Stat;

extern Card data_021fc1e0;
extern RomHeader *data_020fd410;
void func_01ff8000(void);
u32 func_020c2964(void);
s32 func_020c2e48(void);
void func_020c2e5c(s32);
void func_020c2508(u32, u32);
void func_020c24fc(void);
void func_020c2480(u32, u32);
void func_020c2464(u32, u32);
void func_020c24c0(void);
void func_020c2430(void);
void func_020c1168(u32, void *);
void func_020c130c(u32);
void _Z24EnableSpecificInterruptsj(u32);
void func_020caea4(void);
void func_020cae50(void);

static inline int IsInTcm(u32 buf, u32 len) {
    const u32 itcm = (u32) func_01ff8000;
    const u32 dtcm = func_020c2964();
    return ((buf + len > itcm) && (buf < 0x02000000)) || ((dtcm < buf + len) && (dtcm + 0x4000 > buf));
}

static inline u32 GetCtrl(u32 flag) {
    const u32 ctrl = *(volatile u32 *) &data_020fd410->ctrl;
    return (ctrl & ~0x07000000) | flag | 0 | 0x80000000 | 0x20000000;
}

int func_020caf74(Stat *stat) {
    Card *const c = &data_021fc1e0;
    const u32 dst = c->dst;
    u32 len       = c->len;
    const int ok  = !(dst & 0x1F) && (c->dma <= 3) && !IsInTcm(dst, len) && !((c->src | len) & 0x1FF) && (len > 0);

    stat->ctrl = GetCtrl(0x01000000);
    if (ok) {
        s32 irq = func_020c2e48();
        if (len < c->limitInvalidate) {
            func_020c2508(dst, len);
        } else {
            func_020c24fc();
        }
        if (len < c->limitFlush) {
            u32 pos = dst;
            u32 ofs = dst & 0x1F;

            if (ofs) {
                pos -= ofs;
                func_020c2480(pos, 0x20);
                func_020c2480(pos + len, 0x20);
                len += 0x20;
            }
            func_020c2464(pos, len);
            func_020c24c0();
        } else {
            func_020c2430();
        }
        func_020c1168(0x80000, func_020caea4);
        func_020c130c(0x80000);
        _Z24EnableSpecificInterruptsj(0x80000);
        func_020c2e5c(irq);
        func_020cae50();
    }
    return ok;
}
