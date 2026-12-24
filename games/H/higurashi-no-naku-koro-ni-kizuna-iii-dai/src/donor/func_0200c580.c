/* compiler: 2.0/sp1p5  */
/* CARD_IdentifyBackup from blue-dragon-awakened-shadow/src/auto/CARD_IdentifyBackup.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
typedef unsigned long u32;
typedef struct UnkCardCommon {
    void *unk_000;
    u32 unk_004;
    u32 unk_008;
    u32 unk_00c;
    u32 unk_010[2];
    u32 unk_018;
    u32 unk_01c;
    u32 unk_020;
    u32 unk_024;
    u32 unk_028;
    u32 unk_02c[3];
    void (*unk_038)(void *);
    void *unk_03c;
    u32 unk_040;
    u32 unk_044[0x30];
    void *unk_104;
    u32 unk_108;
    u32 unk_10c[2];
    volatile u32 unk_114;
    u32 unk_118[2];
    u8 unk_120[0x100];
} UnkCardCommon;
typedef struct UnkThreadQueue {
    void *head;
    void *tail;
} UnkThreadQueue;
extern UnkCardCommon data_020fe240;
extern UnkThreadQueue data_020fc124;
extern void func_02000b9c(void *);
extern void func_02006024(void);
extern s32 func_0200bde8(void);
extern s32 _Z20DisableIRQInterruptsv(void);
extern void _Z20SetIRQInterruptStatei(s32);
extern void func_020044b0(void *);
extern void func_02004500(void *);
extern void func_02004568(void *);
extern s32 func_0200befc(s32);
extern s32 func_0200ce48(void *, s32, s32);
s32 func_0200c580(s32 arg0) {
    UnkCardCommon *const p = &data_020fe240;
    s32 irq1;
    s32 irq2;
    void *cbarg;
    void (*cb)(void *);

    func_02000b9c((void *) 0x2000BC4);
    if (arg0 == 0) {
        func_02006024();
    }
    func_0200bde8();
    irq1 = _Z20DisableIRQInterruptsv();
    while (p->unk_114 & 4) {
        func_020044b0(&p->unk_10c);
    }
    p->unk_114 |= 4;
    p->unk_038 = 0;
    p->unk_03c = 0;
    _Z20SetIRQInterruptStatei(irq1);
    func_0200befc(arg0);
    data_020fe240.unk_104 = data_020fc124.tail;
    func_0200ce48(p, 2, 1);
    (*(u32 *) ((s8 *) ((*(void **) ((s8 *) (p) + (0)))) + (0xC)))  = 0;
    (*(u32 *) ((s8 *) ((*(void **) ((s8 *) (p) + (0)))) + (0x10))) = &p->unk_120;
    (*(u32 *) ((s8 *) ((*(void **) ((s8 *) (p) + (0)))) + (0x14))) = 1;
    func_0200ce48(p, 6, 1);
    cb    = p->unk_038;
    cbarg = p->unk_03c;
    irq2  = _Z20DisableIRQInterruptsv();
    p->unk_114 &= ~0x4C;
    func_02004500(&p->unk_10c);
    if (p->unk_114 & 0x10) {
        func_02004568(&p->unk_044);
    }
    _Z20SetIRQInterruptStatei(irq2);
    if (cb != 0) {
        cb(cbarg);
    }
    return (*(u32 *) ((s8 *) ((*(void **) ((s8 *) (p) + (0)))) + (0))) == 0;
}
