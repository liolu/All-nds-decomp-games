/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02132fa4 from https://github.com/persecom/radiant-historia-decomp src/auto/main_02132204.c (license: none), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef signed int s32;
typedef unsigned int u32;
extern char data_0209ac44[], data_0209ac64[], data_0209ac84[], data_0209aca8[], data_0209acc8[], data_0209ace0[];
extern void func_020412e4(void *, void *, const char *);
extern void *func_02041298(void);
extern void func_020412d4(u32 *);
extern void func_02040e4c(const char *);
void func_02040e4c(const char *arg0);
s32 func_020410d4(s8 *arg0, s32 arg1, s32 arg2);
void *func_02041158(const char *name, s32 a, s32 b) {
    s8 prefix[0x12a];
    s8 path[0x12a];
    u32 *handle;
    u8 *ops;
    s32 (*open)(s8 *, s32, s32);
    if (!name) {
        func_02040e4c(data_0209ac44);
        return ((void *) 0);
    }
    func_020412e4(prefix, path, name);
    if (!path[0]) {
        func_02040e4c(data_0209ac64);
        return ((void *) 0);
    }
    handle = func_02041298();
    if (!handle) {
        func_02040e4c(data_0209ac84);
        return ((void *) 0);
    }
    handle[0] = func_020410d4(prefix, (s32) path, (s32) name);
    if (!handle[0]) {
        func_020412d4(handle);
        func_02040e4c(data_0209aca8);
        return ((void *) 0);
    }
    ops  = (u8 *) handle[0];
    open = *(s32(**)(s8 *, s32, s32))(ops + 0x10);
    if (open) {
        handle[1] = open(path, a, b);
    } else {
        func_020412d4(handle);
        func_02040e4c(data_0209acc8);
        return ((void *) 0);
    }
    if (!handle[1]) {
        func_020412d4(handle);
        func_02040e4c(data_0209ace0);
        return ((void *) 0);
    }
    return handle;
}
void *func_02041298(void);
void func_020412d4(u32 *arg0);
