/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0205f3b0 from https://github.com/watamelonman/smtsj-decomp libs/unknown/lib_0205f1d8.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef struct {
    u32 magic;
    u32 count;
    u32 dataOffset;
    u32 sizes[1];
} Unk05f1d8Resource;
extern u32 func_02036894(Unk05f1d8Resource *resource, u32 index);
u32 func_02036850(Unk05f1d8Resource *resource);
u32 *func_02036860(Unk05f1d8Resource *resource);
u32 func_02036894(Unk05f1d8Resource *resource, u32 index) {
    u32 *sizes;
    u32 sum;
    u32 i;
    u32 valid;

    sizes = func_02036860(resource);
    if (sizes == 0) {
        return 0;
    }
    valid = resource->count > index;
    if (valid == 0) {
        return 0;
    }
    sum = 0;
    for (i = 0; i < index; i++) {
        sum += sizes[i];
    }
    return sum + func_02036850(resource);
}
