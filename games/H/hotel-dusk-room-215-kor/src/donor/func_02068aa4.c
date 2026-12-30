/* compiler: 2.0/sp2p2 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020b3550 from https://github.com/banatic/acww-decomp src/main/func_020b3550.c (license: CC0-1.0), reused by
 * tools/donor_match.py */
extern char data_020f6568;
extern void func_02066b98(void *ptr);
typedef struct {
    void *vtable;
    int pad_04;
    char sub[1];
} UnkStruct_020b4cdc;
UnkStruct_020b4cdc *func_02068aa4(UnkStruct_020b4cdc *this) {
    this->vtable = &data_020f6568;
    func_02066b98(this->sub);
    return this;
}
