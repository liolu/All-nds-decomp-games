/* compiler: 1.2/sp2p3 */
typedef int s32;
typedef unsigned int u32;

extern s32 DWCi_HEAPlFree_(void *ap);

s32 WifiSetupPool_Delete(u32 a, u32 b, u32 c, u32 d, ...) {
    return DWCi_HEAPlFree_(&a);
}
