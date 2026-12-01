/* MI_DmaFill32Async from projets/heroes-of-mana/src/auto/MI_DmaFill32Async.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
extern void func_02051d04(s32 n);
extern u32 func_020517d0(void);
extern void func_020517e4(u32 s);
extern void func_0204ee84(s32 n, void (*cb)(void *), void *arg);
extern void func_01ffa69c(s32 n, u32 ctrl, u32 src, u32 cnt);
void func_02051ba8(s32 dmaNo, u32 dest, u32 data, u32 size, void (*callback)(void *), void *arg) {
    u32 state;
    if (size == 0) {
        if (callback != ((void *) 0)) {
            callback(arg);
        }
        return;
    }
    func_02051d04(dmaNo);
    if (callback != ((void *) 0)) {
        func_0204ee84(dmaNo, callback, arg);
        state                                               = func_020517d0();
        *(volatile u32 *) (0x04000000 + (dmaNo * 4) + 0xE0) = data;
        func_01ffa69c(dmaNo, 0x040000E0 + (dmaNo * 4), dest, (size >> 2) | 0xC5000000);
        func_020517e4(state);
        return;
    }
    state                                               = func_020517d0();
    *(volatile u32 *) (0x04000000 + (dmaNo * 4) + 0xE0) = data;
    func_01ffa69c(dmaNo, 0x040000E0 + (dmaNo * 4), dest, (size >> 2) | 0x85000000);
    func_020517e4(state);
}
