/* compiler: 2.0/sp2p2 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020be820 from https://github.com/Yokimitsuro/khdays-decomp libs/nitro/gx/calls/func_020be820.c (license: CC0-1.0),
 * reused by tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned long u32;
typedef signed long s32;
typedef volatile u16 vu16;
typedef volatile u32 vu32;
extern void func_020bead0(void);
extern s32 func_020c1670(void);
extern void func_020c31b4(void);
extern void func_020c31e0(u32 dmaNo, void *dest, u32 data, u32 size);
extern void func_020c36b0(u32 data, void *dest, u32 size);
extern vu16 data_021f9fa0[];
extern u32 data_020fd298[];
void func_020be820(void) {
    s32 lockId;

    (*(vu16 *) 0x04000304) |= 0x8000;
    (*(vu16 *) 0x04000304) = (u16) (((*(vu16 *) 0x04000304) & ~0x20e) | 0x20e);
    (*(vu16 *) 0x04000304) = (u16) ((*(vu16 *) 0x04000304) | 0x0001);

    func_020bead0();

    while (data_021f9fa0[1] == 0) {
        lockId = func_020c1670();
        if (lockId == (-3)) {
            func_020c31b4();
        }
        data_021f9fa0[1] = (u16) lockId;
    }

    (*(vu16 *) 0x04000004) = 0;
    (*(vu32 *) 0x04000000) = 0;

    if (data_020fd298[1] != (u32) -1) {
        func_020c31e0(data_020fd298[1], ((void *) 0x04000008), 0, 0x60);
        (*(vu16 *) 0x0400006c) = 0;
        func_020c31e0(data_020fd298[1], ((void *) 0x04001000), 0, 0x70);
    } else {
        func_020c36b0(0, ((void *) 0x04000008), 0x60);
        (*(vu16 *) 0x0400006c) = 0;
        func_020c36b0(0, ((void *) 0x04001000), 0x70);
    }

    *(vu16 *) 0x04000020 = 0x100;
    *(vu16 *) 0x04000026 = 0x100;
    *(vu16 *) 0x04000030 = 0x100;
    *(vu16 *) 0x04000036 = 0x100;
    *(vu16 *) 0x04001020 = 0x100;
    *(vu16 *) 0x04001026 = 0x100;
    *(vu16 *) 0x04001030 = 0x100;
    *(vu16 *) 0x04001036 = 0x100;
}
