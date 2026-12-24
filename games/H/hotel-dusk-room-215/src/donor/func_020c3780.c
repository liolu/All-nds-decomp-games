/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020082a4 from atama-de-do-kotencotenco/src/donor/func_020082a4.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned int u32;
typedef volatile u32 vu32;
extern void func_01ff9fb4(u32 dmaNo, const void *src, void *dest, u32 ctrl);
extern void func_020c3370(u32 dmaNo, u32 src, u32 size, u32 dir);
void func_020c3780(u32 dmaNo, const void *src, void *dest, u32 size) {
    vu32 *cnt;
    func_020c3370(dmaNo, (u32) src, size, 0);
    if (size == 0) {
        return;
    }
    cnt = &(((vu32 *) 0x040000b0)[(dmaNo) * 3 + 2]);
    while (*cnt & 0x80000000) {
    }
    func_01ff9fb4(dmaNo, src, dest, 0x84000000 | (size >> 2));
    while (*cnt & 0x80000000) {
    }
}
extern void func_020c3370(u32 dmaNo, u32 src, u32 size, u32 dir);
