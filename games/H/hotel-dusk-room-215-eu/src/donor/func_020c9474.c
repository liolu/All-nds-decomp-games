/* compiler: 1.2/sp2p3 -flag no-opt_foldconstants */
/* func_0200b8bc from atama-de-do-kotencotenco/src/donor/func_0200b8bc.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
extern u32 data_021fea80;
extern u32 data_021fea7c;
extern u32 data_021fea84[2];
extern u32 data_021fea8c[2];
extern u8 data_021fea94[];
extern u8 data_02100454[];
extern void func_020c9614(void);
extern void func_020c9624(void);
extern void func_020c961c(void);
extern void func_020c96b4(void);
extern void func_020c96bc(void);
extern u32 func_020c2b28(void);
extern void func_020cdbe8(void);
extern void func_020c88f4(void *);
extern void func_020c87e4(void *, void *, s32);
extern void func_020c8620(void *, void *, s32);
extern s32 func_020c876c(void *, s32, s32, s32, s32, s32, void *, void *);
void func_020c9474(u32 dma) {
    u32 *r5;
    u32 *r4;

    data_021fea80    = dma;
    data_021fea7c    = func_020c2b28();
    data_021fea84[0] = 0;
    data_021fea84[1] = 0;
    data_021fea8c[0] = 0;
    data_021fea8c[1] = 0;
    func_020cdbe8();
    func_020c88f4(data_021fea94);
    func_020c87e4(data_021fea94, data_02100454, 3);
    if (*(u16 *) 0x027FFC40 == 2) {
        data_021fea84[0] = -1;
        data_021fea84[1] = 0;
        data_021fea8c[0] = -1;
        data_021fea8c[1] = 0;
        func_020c8620(data_021fea94, func_020c9614, -1);
        func_020c876c(data_021fea94, 0, 0, 0, 0, 0, func_020c961c, func_020c96b4);
        return;
    }
    r5 = (u32 *) 0x027FFE40;
    r4 = (u32 *) 0x027FFE48;
    func_020c8620(data_021fea94, func_020c9624, 0x602);
    if (r5[0] == 0xFFFFFFFF) {
        return;
    }
    if (r5[0] == 0) {
        return;
    }
    if (r4[0] == 0xFFFFFFFF) {
        return;
    }
    if (r4[0] == 0) {
        return;
    }
    func_020c876c(data_021fea94, 0, r4[0], r4[1], r5[0], r5[1], func_020c96bc, func_020c96b4);
}
