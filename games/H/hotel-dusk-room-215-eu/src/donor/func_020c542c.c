/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02007da8 from atama-de-do-kotencotenco/src/donor/func_02007da8.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned short u16;
typedef int s32;
extern u32 func_020c5198(void);
extern u32 func_020c51ac(u32 state);
extern u32 data_021fce70;
extern u16 data_021fce74[9];
extern u32 func_020c5424(register u32 value);
void func_020c542c(u32 bank, u16 lockID) {
    u32 mask;
    u32 enabled = func_020c5198();

    mask = bank & data_021fce70 & 0x1ff;

    while (1) {
        s32 i = 31 - func_020c5424(mask);
        if (i < 0) {
            break;
        }
        mask &= ~(1 << i);
        if (data_021fce74[i] == lockID) {
            data_021fce74[i] = 0;
            data_021fce70 &= ~(1 << i);
        }
    }
    func_020c51ac(enabled);
}
