/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* OSi_UnlockVram from blue-dragon-awakened-shadow/src/auto/OSi_UnlockVram.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned short u16;
typedef int s32;
extern u32 _Z20DisableIRQInterruptsv(void);
extern u32 _Z20SetIRQInterruptStatei(u32 state);
extern u32 data_02081df4;
extern u16 data_02081df8[9];
extern u32 func_02006dfc(register u32 value);
void func_02006e38(u32 bank, u16 lockID) {
    u32 mask;
    u32 enabled = _Z20DisableIRQInterruptsv();

    mask = bank & data_02081df4 & 0x1ff;

    while (1) {
        s32 i = 31 - func_02006dfc(mask);
        if (i < 0) {
            break;
        }
        mask &= ~(1 << i);
        if (data_02081df8[i] == lockID) {
            data_02081df8[i] = 0;
            data_02081df4 &= ~(1 << i);
        }
    }
    _Z20SetIRQInterruptStatei(enabled);
}
