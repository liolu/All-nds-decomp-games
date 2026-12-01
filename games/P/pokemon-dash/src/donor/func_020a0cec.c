/* compiler: 1.2/sp2p3 -flag no-opt_foldconstants */
/* FSi_InitRom from rayman-rr/src/auto/FSi_InitRom.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
extern u32 data_020da340;
extern u32 data_020da33c;
extern u32 data_020da344[2];
extern u32 data_020da34c[2];
extern u8 data_020da354[];
extern u8 data_020d45a8[];
extern void func_020a0e8c(void);
extern void func_020a0e9c(void);
extern void func_020a0e94(void);
extern void func_020a0f2c(void);
extern void func_020a0f34(void);
extern u32 func_0209bbd0(void);
extern void func_020a4578(void);
extern void func_020a00f0(void *);
extern void func_020a003c(void *, void *, s32);
extern void func_0209fe70(void *, void *, s32);
extern s32 func_0209ffc0(void *, s32, s32, s32, s32, s32, void *, void *);
void func_020a0cec(u32 dma) {
    u32 *r5;
    u32 *r4;

    data_020da340    = dma;
    data_020da33c    = func_0209bbd0();
    data_020da344[0] = 0;
    data_020da344[1] = 0;
    data_020da34c[0] = 0;
    data_020da34c[1] = 0;
    func_020a4578();
    func_020a00f0(data_020da354);
    func_020a003c(data_020da354, data_020d45a8, 3);
    if (*(u16 *) 0x027FFC40 == 2) {
        data_020da344[0] = -1;
        data_020da344[1] = 0;
        data_020da34c[0] = -1;
        data_020da34c[1] = 0;
        func_0209fe70(data_020da354, func_020a0e8c, -1);
        func_0209ffc0(data_020da354, 0, 0, 0, 0, 0, func_020a0e94, func_020a0f2c);
        return;
    }
    r5 = (u32 *) 0x027FFE40;
    r4 = (u32 *) 0x027FFE48;
    func_0209fe70(data_020da354, func_020a0e9c, 0x602);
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
    func_0209ffc0(data_020da354, 0, r4[0], r4[1], r5[0], r5[1], func_020a0f34, func_020a0f2c);
}
