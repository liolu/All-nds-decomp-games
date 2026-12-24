/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0200af50 from goldeneye-au-service-du-mal/src/auto/func_0200af50.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
typedef volatile u32 vu32;
extern u32 data_0215e50c;
extern u32 data_0215e514;
extern void func_020c8f60(void);
extern u32 func_020c8270(void);
void func_020c90e4(void) {
    u32 userHandler = (*(vu32 *) 0x027ffd9c);
    vu32 *dtcm      = (vu32 *) 0x27c3000;

    if (userHandler >= 0x02600000 && userHandler < 0x02800000) {
        data_0215e514 = userHandler;
    } else {
        data_0215e514 = 0;
    }
    if (data_0215e514 == 0 || (func_020c8270() & 0x40000000) == 0) {
        (*(vu32 *) 0x027ffd9c) = (u32) func_020c8f60;
        dtcm[0xfdc / 4]        = (u32) func_020c8f60;
    }
    data_0215e50c = 0;
}
