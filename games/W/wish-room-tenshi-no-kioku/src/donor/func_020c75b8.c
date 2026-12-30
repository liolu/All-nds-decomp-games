/* compiler: 1.2/sp2p3 -flag no-opt_foldconstants */
/* func_0200b8bc from atama-de-do-kotencotenco/src/donor/func_0200b8bc.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
extern u32 data_021fb5c0;
extern u32 data_021fb5bc;
extern u32 data_021fb5c4[2];
extern u32 data_021fb5cc[2];
extern u8 data_021fb5d4[];
extern u8 data_020fd46c[];
extern void func_020c7758(void);
extern void func_020c7768(void);
extern void func_020c7760(void);
extern void func_020c77f8(void);
extern void func_020c7800(void);
extern u32 func_020c0d70(void);
extern void func_020cbd2c(void);
extern void func_020c6a38(void *);
extern void func_020c6928(void *, void *, s32);
extern void func_020c6764(void *, void *, s32);
extern s32 func_020c68b0(void *, s32, s32, s32, s32, s32, void *, void *);
void func_020c75b8(u32 dma) {
    u32 *r5;
    u32 *r4;

    data_021fb5c0    = dma;
    data_021fb5bc    = func_020c0d70();
    data_021fb5c4[0] = 0;
    data_021fb5c4[1] = 0;
    data_021fb5cc[0] = 0;
    data_021fb5cc[1] = 0;
    func_020cbd2c();
    func_020c6a38(data_021fb5d4);
    func_020c6928(data_021fb5d4, data_020fd46c, 3);
    if (*(u16 *) 0x027FFC40 == 2) {
        data_021fb5c4[0] = -1;
        data_021fb5c4[1] = 0;
        data_021fb5cc[0] = -1;
        data_021fb5cc[1] = 0;
        func_020c6764(data_021fb5d4, func_020c7758, -1);
        func_020c68b0(data_021fb5d4, 0, 0, 0, 0, 0, func_020c7760, func_020c77f8);
        return;
    }
    r5 = (u32 *) 0x027FFE40;
    r4 = (u32 *) 0x027FFE48;
    func_020c6764(data_021fb5d4, func_020c7768, 0x602);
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
    func_020c68b0(data_021fb5d4, 0, r4[0], r4[1], r5[0], r5[1], func_020c7800, func_020c77f8);
}
