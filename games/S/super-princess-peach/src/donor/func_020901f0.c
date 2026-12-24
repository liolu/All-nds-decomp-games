/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* MI_HBlankDmaCopy32 from https://github.com/RushRE/SonicRushAdventure-Decomp lib/NitroSDK/src/mi/mi_dma_hblank.c (license:
 * none), reused by tools/donor_match.py */
typedef unsigned long u32;
extern void func_020901f0(u32 dmaNo, const void *src, void *dest, u32 size);
extern void func_0208fd78(u32 dmaNo);
extern void func_0208fc40(u32 dmaNo, u32 dmaType);
extern void func_0208fbd0(u32 dmaNo, u32 src, u32 size, u32 dir);
extern void func_01ff8de4(u32 dmaNo, u32 src, u32 dest, u32 ctrl);
void func_020901f0(u32 dmaNo, const void *src, void *dest, u32 size) {
    func_0208fc40(dmaNo, (2UL << 27));
    func_0208fbd0(dmaNo, (u32) src, size, (0UL << 23));

    if (size == 0) {
        return;
    }

    func_0208fd78(dmaNo);
    func_01ff8de4(dmaNo, (u32) src, (u32) dest,
                  ((1UL << 31) | (2UL << 27) | (0UL << 23) | (3UL << 21) | (1UL << 25) | (1UL << 26) | ((size) / 4)));
}
