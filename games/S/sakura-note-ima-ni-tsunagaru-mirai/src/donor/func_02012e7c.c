/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* FSi_CompareDigest from blue-dragon-awakened-shadow/src/auto/FSi_CompareDigest.c (same code in another game of this workspace), reused by tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned char u8;
typedef int s32;
typedef s32 BOOL;
typedef struct UnkDigestKey {
    const void *key;
    u32 size;
} UnkDigestKey;
extern UnkDigestKey data_02092e38;
extern void func_02023c0c(void *digest, const void *src, u32 size, const void *key, u32 keySize);
extern void func_0200f3ac(void *dest, u8 value, u32 count);
extern void func_0200f468(const void *src, void *dest, u32 count);
extern UnkDigestKey data_02092e38;
BOOL func_02012e7c(const u8 *digest, void *src, u32 size) {
    s32 i;
    u8 hash[20];
    u8 key[64];

    func_0200f3ac(hash, 0, sizeof(hash));
    func_0200f468(data_02092e38.key, key, data_02092e38.size);
    func_02023c0c(hash, src, size, key, data_02092e38.size);

    for (i = 0; i < sizeof(hash); i += sizeof(u32)) {
        if (*(u32 *) (hash + i) != *(u32 *) (digest + i)) {
            break;
        }
    }
    return i == sizeof(hash);
}
