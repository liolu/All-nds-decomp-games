/* CARDi_ReadRomIDCore from projets/heroes-of-mana/src/auto/CARDi_ReadRomIDCore.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
extern void func_02057cf0(u32 arg0, s32 arg1);
u32 func_020580bc(void) {
    u32 value;

    func_02057cf0(0xB8000000, 0);
    value                        = (*(u32 *) 0x027FFE60 & ~0x7000000) | 0xA7000000;
    *(volatile u32 *) 0x040001A4 = value & -0x2000;
    while ((*(volatile u32 *) 0x040001A4 & 0x800000) == 0) {
    }
    return *(u32 *) 0x04100010;
}
