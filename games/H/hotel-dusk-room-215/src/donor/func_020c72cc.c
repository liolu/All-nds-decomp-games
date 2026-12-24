/* compiler: 1.2/sp2p3 -flag no-opt_foldconstants */
/* func_0200b8bc from atama-de-do-kotencotenco/src/donor/func_0200b8bc.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
extern u32 data_021fb540;
extern u32 data_021fb53c;
extern u32 data_021fb544[2];
extern u32 data_021fb54c[2];
extern u8 data_021fb554[];
extern u8 data_020fcf68[];
extern void func_020c746c(void);
extern void func_020c747c(void);
extern void func_020c7474(void);
extern void func_020c750c(void);
extern void func_020c7514(void);
extern u32 func_020c0a84(void);
extern void func_020cba40(void);
extern void func_020c674c(void *);
extern void func_020c663c(void *, void *, s32);
extern void func_020c6478(void *, void *, s32);
extern s32 func_020c65c4(void *, s32, s32, s32, s32, s32, void *, void *);
void func_020c72cc(u32 dma) {
    u32 *r5;
    u32 *r4;

    data_021fb540    = dma;
    data_021fb53c    = func_020c0a84();
    data_021fb544[0] = 0;
    data_021fb544[1] = 0;
    data_021fb54c[0] = 0;
    data_021fb54c[1] = 0;
    func_020cba40();
    func_020c674c(data_021fb554);
    func_020c663c(data_021fb554, data_020fcf68, 3);
    if (*(u16 *) 0x027FFC40 == 2) {
        data_021fb544[0] = -1;
        data_021fb544[1] = 0;
        data_021fb54c[0] = -1;
        data_021fb54c[1] = 0;
        func_020c6478(data_021fb554, func_020c746c, -1);
        func_020c65c4(data_021fb554, 0, 0, 0, 0, 0, func_020c7474, func_020c750c);
        return;
    }
    r5 = (u32 *) 0x027FFE40;
    r4 = (u32 *) 0x027FFE48;
    func_020c6478(data_021fb554, func_020c747c, 0x602);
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
    func_020c65c4(data_021fb554, 0, r4[0], r4[1], r5[0], r5[1], func_020c7514, func_020c750c);
}
