/* compiler: 1.2/sp2p3 */
typedef int s32;
typedef unsigned int u32;

extern s32 func_ov123_020c6070(void *ap);

s32 func_ov123_020c69e4(u32 a, u32 b, u32 c, u32 d, ...) {
    return func_ov123_020c6070(&a);
}
