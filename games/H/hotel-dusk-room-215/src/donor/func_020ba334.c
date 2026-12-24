/* compiler: 1.2/sp3  */
/* func_0205d3c8 from club-house-games/src/auto/func_0205d3c8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
extern s32 func_020b9160(void);
extern u8 *func_020b8ea4(s32);
extern void func_020b83ec(s32, s32);
extern void func_020b83d4(s32, s32);
extern s32 func_020b8340(s32, void *, void *);
u32 func_020ba334(void *heap) {
    s32 i;
    u8 *info;
    s32 j;
    func_020b9160();
    i = 0;
    do {
        info = func_020b8ea4(i);
        if (info != ((void *) 0)) {
            func_020b83ec(i, info[0]);
            func_020b83d4(i, *(u16 *) (info + 2));
            if (*(void **) (info + 4) != ((void *) 0) && heap != ((void *) 0)) {
                for (j = 0; j < info[0]; j++) {
                    if (func_020b8340(i, heap, *(void **) (info + 4)) == 0) {
                        return 0;
                    }
                }
            }
        }
        i++;
    } while (i < 0x20);
    return 1;
}
