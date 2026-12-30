/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020b3550 from https://github.com/banatic/acww-decomp src/main/func_020b3550.c (license: CC0-1.0), reused by
 * tools/donor_match.py */
extern char data_020f6e18;
extern void func_02066468(void *ptr);
typedef struct {
    void *vtable;
    int pad_04;
    char sub[1];
} UnkStruct_020b387c;
UnkStruct_020b387c *func_02068344(UnkStruct_020b387c *this) {
    this->vtable = &data_020f6e18;
    func_02066468(this->sub);
    return this;
}
