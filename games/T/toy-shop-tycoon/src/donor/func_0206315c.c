/* compiler: 2.0/sp1p5  */
/* func_02024270 from atama-de-do-kotencotenco/src/donor/func_02024270.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned long u32;
extern u8 *func_02063130(void *, void *);
extern u8 *func_0206315c(void *list, u32 addr);
u8 *func_0206315c(void *list, u32 addr) {
    u8 *h = func_02063130(list, ((void *) 0));
    while (h != ((void *) 0)) {
        if (*(u32 *) (h + 0x18) <= addr && addr < *(u32 *) (h + 0x1c)) {
            u8 *sub = func_0206315c(h + 0xc, addr);
            if (sub == ((void *) 0)) {
                sub = h;
            }
            return sub;
        }
        h = func_02063130(list, h);
    }
    return ((void *) 0);
}
