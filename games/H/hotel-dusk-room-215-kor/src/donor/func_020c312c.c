/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02007da8 from atama-de-do-kotencotenco/src/donor/func_02007da8.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned short u16;
typedef int s32;
extern u32 func_020c2e48(void);
extern u32 func_020c2e5c(u32 state);
extern u32 data_021fa3bc;
extern u16 data_021fa3c0[9];
extern u32 func_020c30f0(register u32 value);
void func_020c312c(u32 bank, u16 lockID) {
    u32 mask;
    u32 enabled = func_020c2e48();

    mask = bank & data_021fa3bc & 0x1ff;

    while (1) {
        s32 i = 31 - func_020c30f0(mask);
        if (i < 0) {
            break;
        }
        mask &= ~(1 << i);
        if (data_021fa3c0[i] == lockID) {
            data_021fa3c0[i] = 0;
            data_021fa3bc &= ~(1 << i);
        }
    }
    func_020c2e5c(enabled);
}
