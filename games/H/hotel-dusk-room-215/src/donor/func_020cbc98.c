/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0200eec0 from atama-de-do-kotencotenco/src/donor/func_0200eec0.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned char u8;
typedef volatile u32 vu32;
extern void func_020cc0ac(u32 hi, u32 lo);
extern u32 func_020cbc98(void);
extern u8 *data_020fcfc4;
static inline u32 CARDi_GetRomControl(void) {
    return *(u32 *) (data_020fcfc4 + 0x60);
}
extern void func_020cc0ac(u32 hi, u32 lo);
u32 func_020cbc98(void) {
    func_020cc0ac(0xB8000000, 0);
    *(vu32 *) 0x040001A4 = ((CARDi_GetRomControl() & ~0x07000000) | 0xA7000000) & ~0x1FFF;
    while (!(*(vu32 *) 0x040001A4 & 0x800000)) {
    }
    return *(vu32 *) 0x04100010;
}
