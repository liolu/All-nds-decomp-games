/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02132fa4 from https://github.com/persecom/radiant-historia-decomp src/auto/main_02132204.c (license: none), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef signed int s32;
typedef unsigned int u32;
extern char data_020e3778[], data_020e3798[], data_020e37b8[], data_020e37dc[], data_020e37fc[], data_020e3814[];
extern void func_0203e1dc(void *, void *, const char *);
extern void *func_0203e190(void);
extern void func_0203e1cc(u32 *);
extern void func_0203dd44(const char *);
void func_0203dd44(const char *arg0);
s32 func_0203dfcc(s8 *arg0, s32 arg1, s32 arg2);
void *func_0203e050(const char *name, s32 a, s32 b) {
    s8 prefix[0x12a];
    s8 path[0x12a];
    u32 *handle;
    u8 *ops;
    s32 (*open)(s8 *, s32, s32);
    if (!name) {
        func_0203dd44(data_020e3778);
        return ((void *) 0);
    }
    func_0203e1dc(prefix, path, name);
    if (!path[0]) {
        func_0203dd44(data_020e3798);
        return ((void *) 0);
    }
    handle = func_0203e190();
    if (!handle) {
        func_0203dd44(data_020e37b8);
        return ((void *) 0);
    }
    handle[0] = func_0203dfcc(prefix, (s32) path, (s32) name);
    if (!handle[0]) {
        func_0203e1cc(handle);
        func_0203dd44(data_020e37dc);
        return ((void *) 0);
    }
    ops  = (u8 *) handle[0];
    open = *(s32(**)(s8 *, s32, s32))(ops + 0x10);
    if (open) {
        handle[1] = open(path, a, b);
    } else {
        func_0203e1cc(handle);
        func_0203dd44(data_020e37fc);
        return ((void *) 0);
    }
    if (!handle[1]) {
        func_0203e1cc(handle);
        func_0203dd44(data_020e3814);
        return ((void *) 0);
    }
    return handle;
}
void *func_0203e190(void);
void func_0203e1cc(u32 *arg0);
