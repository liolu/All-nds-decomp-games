/* compiler: 1.2/sp3  */
/* func_0205b12c from club-house-games/src/auto/func_0205b12c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef unsigned long u32;
extern u8 data_021fb624[];
extern void func_020b9b0c();
extern void *func_020bb548(void *, s32, void *, s32, s32);
extern u32 func_020bb684(void *, void *);
extern void func_020b9328(void *, void *);
u32 func_020ba3e4(s32 idx, void *heap, void *arg) {
    u32 *blk;
    u32 r;
    blk = func_020bb548(heap, (s32) arg + 0x14, (void *) func_020b9b0c, 0, 0);
    if (blk == ((void *) 0)) {
        return 0;
    }
    blk[3] = 0;
    blk[4] = idx;
    blk[2] = 0;
    r      = func_020bb684(blk + 5, arg);
    if (r == 0) {
        return 0;
    }
    blk[2] = r;
    func_020b9328(data_021fb624 + idx * 0x24 + 0xc, blk);
    return 1;
}
