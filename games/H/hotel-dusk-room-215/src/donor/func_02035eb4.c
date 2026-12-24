/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020b3550 from https://github.com/banatic/acww-decomp src/main/func_020b3550.c (license: CC0-1.0), reused by
 * tools/donor_match.py */
extern char data_020ee490;
extern void func_0209a4b4(void *ptr);
typedef struct {
    void *vtable;
    int pad_04;
    char sub[1];
} UnkStruct_020b3550;
UnkStruct_020b3550 *func_02035eb4(UnkStruct_020b3550 *this) {
    this->vtable = &data_020ee490;
    func_0209a4b4(this->sub);
    return this;
}
