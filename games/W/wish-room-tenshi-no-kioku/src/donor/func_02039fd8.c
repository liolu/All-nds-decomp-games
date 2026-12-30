/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020b3550 from https://github.com/banatic/acww-decomp src/main/func_020b3550.c (license: CC0-1.0), reused by
 * tools/donor_match.py */
extern char data_020f2de8;
extern void func_0209a4bc(void *ptr);
typedef struct {
    void *vtable;
    int pad_04;
    char sub[1];
} UnkStruct_020b387c;
UnkStruct_020b387c *func_02039fd8(UnkStruct_020b387c *this) {
    this->vtable = &data_020f2de8;
    func_0209a4bc(this->sub);
    return this;
}
