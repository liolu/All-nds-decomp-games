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

extern Card data_020abf00;
extern RomHeader *data_02096878;
void func_01ff8000(void);
u32 func_02006150(void);
s32 func_02006a40(void);
void func_02006a54(s32);
void func_02005ab8(u32, u32);
void func_02005aac(void);
void func_02005a60(u32, u32);
void func_02005a44(u32, u32);
void func_02005aa0(void);
void func_02005a10(void);
void func_02004660(u32, void *);
void func_02004804(u32);
void func_020047a4(u32);
void func_0200e1b4(void);
void func_0200e160(void);

static inline int IsInTcm(u32 buf, u32 len) {
    const u32 itcm = (u32) func_01ff8000;
    const u32 dtcm = func_02006150();
    return ((buf + len > itcm) && (buf < 0x02000000)) || ((dtcm < buf + len) && (dtcm + 0x4000 > buf));
}

static inline u32 GetCtrl(u32 flag) {
    const u32 ctrl = *(volatile u32 *) &data_02096878->ctrl;
    return (ctrl & ~0x07000000) | flag | 0 | 0x80000000 | 0x20000000;
}

int func_0200e284(Stat *stat) {
    Card *const c = &data_020abf00;
    const u32 dst = c->dst;
    u32 len       = c->len;
    const int ok  = !(dst & 0x1F) && (c->dma <= 3) && !IsInTcm(dst, len) && !((c->src | len) & 0x1FF) && (len > 0);

    stat->ctrl = GetCtrl(0x01000000);
    if (ok) {
        s32 irq = func_02006a40();
        if (len < c->limitInvalidate) {
            func_02005ab8(dst, len);
        } else {
            func_02005aac();
        }
        if (len < c->limitFlush) {
            u32 pos = dst;
            u32 ofs = dst & 0x1F;

            if (ofs) {
                pos -= ofs;
                func_02005a60(pos, 0x20);
                func_02005a60(pos + len, 0x20);
                len += 0x20;
            }
            func_02005a44(pos, len);
            func_02005aa0();
        } else {
            func_02005a10();
        }
        func_02004660(0x80000, func_0200e1b4);
        func_02004804(0x80000);
        func_020047a4(0x80000);
        func_02006a54(irq);
        func_0200e160();
    }
    return ok;
}
