/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
extern int func_020517d0();

extern void func_020517e4(int mask);

extern int data_021b0440[];

typedef unsigned int u32;

extern u32 OS_EnableInterrupts(void);

extern void OS_Halt(void);

extern void OSi_IdleThreadProc(void *arg);

extern int func_0200fa98();

extern void func_0200faac(int mask);

/* OS_SetIrqWorkField30 from https://github.com/Yokimitsuro/khdays-decomp libs/nitro/os/calls/OS_SetIrqWorkField30.c (license:
 * CC0-1.0), reused by tools/donor_match.py */
int func_02050508(int arg0) {
    int mask;
    int old;
    mask               = func_020517d0();
    old                = data_021b0440[0xc];
    data_021b0440[0xc] = arg0;
    func_020517e4(mask);
    return old;
}
