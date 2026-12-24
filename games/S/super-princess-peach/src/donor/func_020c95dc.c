/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0205cb24 from children-of-mana/src/auto/func_0205cb24.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned short u16;
typedef int s32;
extern u32 func_020c93e8(void);
extern u32 func_020c93fc(u32 state);
extern u32 data_0215e5c8;
extern u16 data_0215e5cc[9];
extern u32 func_020c95d4(register u32 value);
void func_020c95dc(u32 bank, u16 lockID) {
    u32 mask;
    u32 enabled = func_020c93e8();

    mask = bank & data_0215e5c8 & 0x1ff;

    while (1) {
        s32 i = 31 - func_020c95d4(mask);
        if (i < 0) {
            break;
        }
        mask &= ~(1 << i);
        if (data_0215e5cc[i] == lockID) {
            data_0215e5cc[i] = 0;
            data_0215e5c8 &= ~(1 << i);
        }
    }
    func_020c93fc(enabled);
}
