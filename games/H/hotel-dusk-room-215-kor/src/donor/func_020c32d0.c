/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0200822c from atama-de-do-kotencotenco/src/donor/func_0200822c.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned int u32;
typedef volatile u32 vu32;
extern void func_01ff9ef8(u32 dmaNo, const void *src, void *dest, u32 ctrl);
extern void func_020c3600(u32 dmaNo, u32 src, u32 size, u32 dir);
void func_020c32d0(u32 dmaNo, const void *src, void *dest, u32 size) {
    vu32 *cnt;
    if (size == 0) {
        return;
    }
    func_020c3600(dmaNo, (u32) src, size, 0);
    cnt = &(((vu32 *) 0x040000b0)[(dmaNo) * 3 + 2]);
    while (*cnt & 0x80000000) {
    }
    func_01ff9ef8(dmaNo, src, dest, 0x80000000 | (size >> 1));
    while (*cnt & 0x80000000) {
    }
}
extern void func_020c3600(u32 dmaNo, u32 src, u32 size, u32 dir);
