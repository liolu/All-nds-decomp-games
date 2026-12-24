/* compiler: 1.2/sp2p3 -flag no-opt_foldconstants */
/* func_020aef58 from dragon-ball-z-supersonic-warriors-2/src/donor/func_020aef58.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
extern u32 data_0215cfc0;
extern u32 data_0215cfbc;
extern u32 data_0215cfc4[2];
extern u32 data_0215cfcc[2];
extern u8 data_0215cfd4[];
extern u8 data_02159fac[];
extern void func_0208ed5c(void);
extern void func_0208ed6c(void);
extern void func_0208ed64(void);
extern void func_0208edfc(void);
extern void func_0208ee04(void);
extern u32 func_020c759c(void);
extern void func_0208c660(void);
extern void func_0208dedc(void *);
extern void func_0208de1c(void *, void *, s32);
extern void func_0208dc58(void *, void *, s32);
extern s32 func_0208dda4(void *, s32, s32, s32, s32, s32, void *, void *);
void func_0208ebbc(u32 dma) {
    u32 *r5;
    u32 *r4;

    data_0215cfc0    = dma;
    data_0215cfbc    = func_020c759c();
    data_0215cfc4[0] = 0;
    data_0215cfc4[1] = 0;
    data_0215cfcc[0] = 0;
    data_0215cfcc[1] = 0;
    func_0208c660();
    func_0208dedc(data_0215cfd4);
    func_0208de1c(data_0215cfd4, data_02159fac, 3);
    if (*(u16 *) 0x027FFC40 == 2) {
        data_0215cfc4[0] = -1;
        data_0215cfc4[1] = 0;
        data_0215cfcc[0] = -1;
        data_0215cfcc[1] = 0;
        func_0208dc58(data_0215cfd4, func_0208ed5c, -1);
        func_0208dda4(data_0215cfd4, 0, 0, 0, 0, 0, func_0208ed64, func_0208edfc);
        return;
    }
    r5 = (u32 *) 0x027FFE40;
    r4 = (u32 *) 0x027FFE48;
    func_0208dc58(data_0215cfd4, func_0208ed6c, 0x602);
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
    func_0208dda4(data_0215cfd4, 0, r4[0], r4[1], r5[0], r5[1], func_0208ee04, func_0208edfc);
}
