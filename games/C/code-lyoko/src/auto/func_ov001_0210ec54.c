/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020a887c from https://github.com/banatic/acww-decomp src/main/func_020a887c.c (license: CC0-1.0), reused by
 * tools/donor_match.py */
extern void func_ov001_0210f4fc(void *);
extern unsigned int data_ov001_0214a714;
extern unsigned int data_020ec868;
void *func_ov001_0210ec54(void *self) {
    *(unsigned int *) self = (unsigned int) &data_ov001_0214a714;
    func_ov001_0210f4fc((char *) self + 12);
    *(unsigned int *) self = (unsigned int) &data_020ec868;
    return self;
}
