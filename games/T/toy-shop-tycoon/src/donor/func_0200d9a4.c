/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* CARDi_CheckPulledOutCore from blue-dragon-awakened-shadow/src/auto/CARDi_CheckPulledOutCore.c (same code in another game of
 * this workspace), reused by tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned short u16;
typedef int s32;
typedef volatile u32 vu32;
typedef s32 BOOL;
extern u32 _Z20DisableIRQInterruptsv(void);
extern u32 _Z20SetIRQInterruptStatei(u32 irq_flag);
extern void func_0200d8b4(u32 tag, u32 data, BOOL err);
extern void func_0200d9a4(u32 id);
extern void func_0200d8b4(u32 tag, u32 data, BOOL err);
void func_0200d9a4(u32 id) {
    vu32 boot_id = *(u32 *) ((*(u16 *) 0x027FFC10 == 0) ? 0x027FF800 : 0x027FFC00);
    if (id != boot_id) {
        u32 prevIRQState = _Z20DisableIRQInterruptsv();
        func_0200d8b4(14, 17, 0);
        _Z20SetIRQInterruptStatei(prevIRQState);
    }
}
