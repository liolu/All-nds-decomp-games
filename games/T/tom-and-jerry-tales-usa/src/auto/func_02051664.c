/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */

typedef unsigned short u16;
typedef unsigned long u32;
typedef unsigned long long u64;
typedef volatile u16 vu16;
typedef volatile u64 vu64;
typedef int BOOL;
typedef u64 OSTick;
typedef int OSIntrMode;
typedef struct {
    u16 useTick;
    u16 pad;
    BOOL needResetTimer;
    volatile u64 tickCounter;
} OSiTickState;
extern OSiTickState data_021b0778;
extern OSIntrMode func_020517d0(void);
extern OSIntrMode func_020517e4(OSIntrMode state);

/* func_02051664 from https://github.com/kh-recoded-decomp/kh-recoded-decomp eu/libs/nitro/os/calls/func_02051664.c (license:
 * MIT), reused by tools/donor_match.py */
OSTick func_02051664(void) {
    vu16 countL;
    vu64 countH;

    OSIntrMode prev = func_020517d0();

    countL = *(u16 *) 0x04000100;
    countH = data_021b0778.tickCounter & 0xffffffffffffULL;

    if ((*(volatile u32 *) 0x04000214) & 8 && !(countL & 0x8000)) {
        countH++;
    }

    (void) func_020517e4(prev);

    return (countH << 16) | countL;
}
