/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02028d00 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_02028d00.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
extern u32 func_020c93e8(void);
extern void func_020c7c48(u32 *p);
extern void func_020c93fc(u32 bak);
u32 func_0208dcf4(u8 *p_arc) {
    u32 bak = func_020c93e8();
    u32 bak_stat;
    u32 suspended;

    suspended = (*(volatile u32 *) (p_arc + 0x10) & 8) ? 1 : 0;
    bak_stat  = suspended ? 0 : 1;

    if (bak_stat) {
        u32 running = (*(volatile u32 *) (p_arc + 0x10) & 0x10) ? 1 : 0;

        if (running) {
            *(volatile u32 *) (p_arc + 0x10) |= 0x40;
            do {
                func_020c7c48((u32 *) (p_arc + 0xe));
            } while ((((*(volatile u32 *) (p_arc + 0x10) & 0x40) ? 1 : 0) != 0));
        } else {
            *(volatile u32 *) (p_arc + 0x10) |= 8;
        }
    }

    func_020c93fc(bak);

    return bak_stat;
}
