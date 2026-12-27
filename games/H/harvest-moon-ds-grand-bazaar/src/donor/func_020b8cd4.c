/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_021478d8 from harvest-moon-ds/src/auto/func_021478d8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned short u16;
typedef int s32;
typedef volatile u32 vu32;
typedef s32 BOOL;
extern u32 func_020c6aa8(void);
extern u32 func_020c6abc(u32 irq_flag);
extern void func_020b8be4(u32 tag, u32 data, BOOL err);
extern void func_020b8cd4(u32 id);
extern void func_020b8be4(u32 tag, u32 data, BOOL err);
void func_020b8cd4(u32 id) {
    vu32 boot_id = *(u32 *) ((*(u16 *) 0x027FFC10 == 0) ? 0x027FF800 : 0x027FFC00);
    if (id != boot_id) {
        u32 prevIRQState = func_020c6aa8();
        func_020b8be4(14, 17, 0);
        func_020c6abc(prevIRQState);
    }
}
