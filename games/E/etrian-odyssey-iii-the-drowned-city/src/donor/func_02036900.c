/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0205f41c from https://github.com/watamelonman/smtsj-decomp libs/unknown/lib_0205f1d8.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned char u8;
typedef struct {
    u32 magic;
    u32 count;
    u32 dataOffset;
    u32 sizes[1];
} Unk05f1d8Resource;
extern u32 func_02036894(Unk05f1d8Resource *resource, u32 index);
u32 func_02036894(Unk05f1d8Resource *resource, u32 index);
u8 *func_02036900(Unk05f1d8Resource *resource, u32 index) {
    u32 valid;

    if (resource == 0) {
        return 0;
    }
    valid = resource->magic == 0x4e494246;
    if (valid == 0) {
        return 0;
    }
    return (u8 *) resource + func_02036894(resource, index);
}
