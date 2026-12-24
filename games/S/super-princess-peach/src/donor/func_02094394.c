/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020b8570 from eyeshield-21/src/auto/func_020b8570.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
typedef volatile u16 vu16;
int func_02094394(vu16 *reg) {
    u16 mode = (u16) (*reg & 0xc000);

    if (mode == 0) {
        return 0;
    } else if (mode == (1 << 14)) {
        return *reg & 0x001f;
    } else if (mode == (2 << 14)) {
        return -(*reg & 0x001f);
    } else {
        return 0;
    }
}
