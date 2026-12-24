/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* G3X_GetVectorMtx from blue-dragon-awakened-shadow/src/donor/G3X_GetVectorMtx.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned int u32;
typedef int s32;
typedef volatile u32 vu32;
extern void func_020077c4(const void *src, volatile void *dest);
s32 func_02003a18(void *dest) {
    if ((*(vu32 *) 0x04000600) & 0x8000000) {
        return -1;
    }
    func_020077c4((const void *) 0x04000680, dest);
    return 0;
}
