/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02007da8 from atama-de-do-kotencotenco/src/donor/func_02007da8.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned short u16;
typedef int s32;
extern u32 func_020c3358(void);
extern u32 func_020c336c(u32 state);
extern u32 data_021f99b0;
extern u16 data_021f99b4[9];
extern u32 func_020c3568(register u32 value);
void func_020c3570(u32 bank, u16 lockID) {
    u32 mask;
    u32 enabled = func_020c3358();

    mask = bank & data_021f99b0 & 0x1ff;

    while (1) {
        s32 i = 31 - func_020c3568(mask);
        if (i < 0) {
            break;
        }
        mask &= ~(1 << i);
        if (data_021f99b4[i] == lockID) {
            data_021f99b4[i] = 0;
            data_021f99b0 &= ~(1 << i);
        }
    }
    func_020c336c(enabled);
}
