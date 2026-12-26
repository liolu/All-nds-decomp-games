/* compiler: 1.2/sp3 */
struct Obj {
    int a;
    int b;
    int c;
};
struct G {
    struct Obj o[2];
    char pad[0x788 - 0x18];
    int h;
    int hs[2];
};
extern int data_ov123_020d9f80[];
extern struct G *data_ov123_020dfbe4;
void func_ov123_020657f0(struct Obj *, int);
int func_ov123_020c44b8(int, int, int);
int func_ov123_020c5134(int, void *, int);
void *func_ov123_020c60e4(int, int);
void func_ov123_020c5bb0(void) {
    int i;
    data_ov123_020dfbe4    = func_ov123_020c60e4(0x798, 4);
    data_ov123_020dfbe4->h = func_ov123_020c5134(0x20, (char *) data_ov123_020dfbe4 + 0x18, 0x38);
    for (i = 0; i < 2; i++) {
        data_ov123_020dfbe4->hs[i] = func_ov123_020c44b8(data_ov123_020d9f80[i], 0, 4);
        func_ov123_020657f0(&data_ov123_020dfbe4->o[i], data_ov123_020dfbe4->hs[i]);
    }
}
