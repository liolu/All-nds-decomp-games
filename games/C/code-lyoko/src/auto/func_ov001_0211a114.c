/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020a887c from https://github.com/banatic/acww-decomp src/main/func_020a887c.c (license: CC0-1.0), reused by
 * tools/donor_match.py */
extern void func_ov001_0211a144(void *);
extern unsigned int data_020f3494;
extern unsigned int data_020f14f4;
void *func_ov001_0211a114(void *self) {
    *(unsigned int *) self = (unsigned int) &data_020f3494;
    func_ov001_0211a144((char *) self + 4);
    *(unsigned int *) self = (unsigned int) &data_020f14f4;
    return self;
}
