/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020b19c8 from https://github.com/banatic/acww-decomp src/main/func_020b19c8.c (license: CC0-1.0), reused by
 * tools/donor_match.py */
extern void func_020dbdec(void *arg, int a, int b, void (*callback)(void));
extern void func_0204bb6c(void);
extern void *func_0204bbb4(void *arg);
void *func_0204bbb4(void *arg) {
    func_020dbdec(arg, 0x10, 0x4a, func_0204bb6c);
    return arg;
}
