/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* MATH_CalcHMACSHA1 from https://github.com/Yokimitsuro/khrecoded-decomp libs/nitro/math/calls/MATH_CalcHMACSHA1.c (license:
 * CC0-1.0), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct MATHSHA1Context {
    u32 data[0x60 / 4];
} MATHSHA1Context;
typedef struct MATHiHMACFuncs {
    u32 dlength;
    u32 blength;
    void *context;
    void *hash_buf;
    void (*HashReset)(void *context);
    void (*HashSetSource)(void *context, const void *input, u32 length);
    void (*HashGetDigest)(void *context, void *digest);
} MATHiHMACFuncs;
extern const MATHiHMACFuncs data_020de4e0;
extern void func_020113ac(void *context);
extern void func_02011400(void *context, const void *input, u32 length);
extern void func_02011494(void *context, void *digest);
extern void func_02011720(void *digest, const void *bin, u32 binLen, const void *key, u32 keyLen, MATHiHMACFuncs *funcs);
void func_0201168c(void *digest, const void *bin, u32 binLen, const void *key, u32 keyLen) {
    MATHSHA1Context context;
    u8 hashBuf[20];
    MATHiHMACFuncs funcs = data_020de4e0;
    funcs.context        = &context;
    funcs.hash_buf       = hashBuf;
    funcs.HashReset      = func_020113ac;
    funcs.HashSetSource  = func_02011400;
    funcs.HashGetDigest  = func_02011494;
    func_02011720(digest, bin, binLen, key, keyLen, &funcs);
}
