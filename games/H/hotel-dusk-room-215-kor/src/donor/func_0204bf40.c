/* compiler: 2.0/sp2p2 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020b19c8 from https://github.com/banatic/acww-decomp src/main/func_020b19c8.c (license: CC0-1.0), reused by
 * tools/donor_match.py */
extern void func_020dbf54(void *arg, int a, int b, void (*callback)(void));
extern void func_0204bef8(void);
extern void *func_0204bf40(void *arg);
void *func_0204bf40(void *arg) {
    func_020dbf54(arg, 0x10, 0x4a, func_0204bef8);
    return arg;
}
