/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0211d144 from https://github.com/persecom/radiant-historia-decomp src/auto/main_0211CDC8.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
extern s32 func_0201e938(void *, void *);
void func_0201e750(void *arg0, void *arg1, void *arg2, void *arg3);
extern void *func_0202213c(void *, void *);
extern void func_0201e750(void *, void *, void *, void *);
#pragma opt_propagation off
#pragma opt_common_subs off
#pragma opt_strength_reduction off
s32 func_0201e938(void *arg0, void *arg1) {
    s32 zero = 0;
    u8 *dict;
    u32 i;
    s32 result;
    u8 *p;
    if (arg0 && *(u32 *) ((u8 *) arg0 + 8)) {
        p = (u8 *) arg0 + *(u32 *) ((u8 *) arg0 + 8);
    } else {
        p = ((void *) 0);
    }
    dict   = p + *(u16 *) p;
    result = 1;
    for (i = 0; i < dict[1]; i++) {
        u8 *name;
        void *found;
        if (dict && i < dict[1]) {
            u8 *base = dict + *(u16 *) (dict + 6);
            name     = base + *(u16 *) (base + 2) + i * 16;
        } else {
            name = (u8 *) zero;
        }
        if (arg1) {
            found = func_0202213c((u8 *) arg1 + 0x3c, name);
        } else {
            found = (void *) zero;
        }
        if (found) {
            u8 *entry;
            if (dict && i < dict[1]) {
                entry = dict + *(u16 *) (dict + 6);
                entry = *(u16 *) entry * i + (entry + 4);
            } else {
                entry = (u8 *) zero;
            }
            if (!(entry[3] & 1)) {
                func_0201e750(p, entry, arg1, found);
            }
        } else {
            result = zero;
        }
    }
    return result;
}
