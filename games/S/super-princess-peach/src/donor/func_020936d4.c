/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02066530 from children-of-mana/src/auto/func_02066530.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned short u16;
extern void func_02090264(u16 value, void *destination, u32 size);
void func_020936d4(void *state) {
    volatile u16 fill_value;

    fill_value = 0;
    func_02090264(fill_value, (char *) state + 4, 0x18);
    *(u32 *) ((char *) state + 4) = 0x1000;
    *(u32 *) ((char *) state + 8) = 0x1000;
}
