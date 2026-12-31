/* compiler: 2.0/sp2p2  */
/* func_0200e284 from valkyrie-profile-covenant-of-the-plume/src/auto/func_0200e284.c (same code in another game of this workspace), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef unsigned long u32;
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
extern Card data_020a8040;
extern RomHeader *data_02092e44;
extern void func_01ff8000(void);
extern u32 func_0200e590(void);
extern s32 func_0200e9a4(void);
extern void func_0200e9b8(s32);
extern void func_0200def8(u32, u32);
extern void func_0200deec(void);
extern void func_0200dea0(u32, u32);
extern void func_0200de84(u32, u32);
extern void func_0200dee0(void);
extern void func_0200de50(void);
extern void func_0200cb48(u32, void *);
extern void func_0200ccec(u32);
extern void _Z24EnableSpecificInterruptsj(u32);
extern void func_02016600(void);
extern void func_020165ac(void);
static inline int IsInTcm(u32 buf, u32 len) {
    const u32 itcm = (u32) func_01ff8000;
    const u32 dtcm = func_0200e590();
    return ((buf + len > itcm) && (buf < 0x02000000)) || ((dtcm < buf + len) && (dtcm + 0x4000 > buf));
}
static inline u32 GetCtrl(u32 flag) {
    const u32 ctrl = *(volatile u32 *) &data_02092e44->ctrl;
    return (ctrl & ~0x07000000) | flag | 0 | 0x80000000 | 0x20000000;
}
int func_020166d0(Stat *stat) {
    Card *const c = &data_020a8040;
    const u32 dst = c->dst;
    u32 len       = c->len;
    const int ok  = !(dst & 0x1F) && (c->dma <= 3) && !IsInTcm(dst, len) && !((c->src | len) & 0x1FF) && (len > 0);

    stat->ctrl = GetCtrl(0x01000000);
    if (ok) {
        s32 irq = func_0200e9a4();
        if (len < c->limitInvalidate) {
            func_0200def8(dst, len);
        } else {
            func_0200deec();
        }
        if (len < c->limitFlush) {
            u32 pos = dst;
            u32 ofs = dst & 0x1F;

            if (ofs) {
                pos -= ofs;
                func_0200dea0(pos, 0x20);
                func_0200dea0(pos + len, 0x20);
                len += 0x20;
            }
            func_0200de84(pos, len);
            func_0200dee0();
        } else {
            func_0200de50();
        }
        func_0200cb48(0x80000, func_02016600);
        func_0200ccec(0x80000);
        _Z24EnableSpecificInterruptsj(0x80000);
        func_0200e9b8(irq);
        func_020165ac();
    }
    return ok;
}
