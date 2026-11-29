/* func_0200c4ec from projets/lego-star-wars-ii-the-original-trilogy/src/auto/func_0200c4ec.c (same code in another game of
 * this workspace), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef unsigned long u32;
extern char data_027e0000[];
extern u8 data_027e1040[];
extern s32 func_0200fa98(void);
extern void func_0200faac(s32 state);
extern void func_0200dd50(void *queue);
void func_0200c4ec(s32 clear, u32 mask) {
    s32 state;
    u32 *flags;
    u8 *base;

    state = func_0200fa98();
    if (clear != 0) {
        base = data_027e0000;
        *(u32 *) (base + 0x3ff8) &= ~mask;
    }
    func_0200faac(state);
    base = data_027e0000;
    if ((mask & *(u32 *) (base + 0x3ff8)) == 0) {
        flags = (u32 *) (base + 0x3ff8);
        do {
            func_0200dd50(data_027e1040);
        } while ((mask & *flags) == 0);
    }
}
