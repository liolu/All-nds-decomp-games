/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* G3X_GetClipMtx from blue-dragon-awakened-shadow/src/donor/G3X_GetClipMtx.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
typedef int s32;
typedef volatile u32 vu32;
extern void func_02007804(const void *src, void *dest);
s32 func_020039e8(void *dest) {
    if ((*(vu32 *) 0x04000600) & 0x8000000) {
        return -1;
    }
    func_02007804((const void *) 0x04000640, dest);
    return 0;
}
