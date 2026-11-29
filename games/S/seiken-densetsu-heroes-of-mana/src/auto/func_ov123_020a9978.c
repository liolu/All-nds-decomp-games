/* compiler: 1.2/sp3 */
typedef struct {
    void *a[2];
    void *b;
    int pad;
    int c;
} G;
extern G *data_ov123_020dfa28;
extern void func_ov123_020c71f0(int, int);
extern void func_ov123_020c4bc8(void *);
extern void func_ov123_020c6070(void *);
void func_ov123_020a9978(int x) {
    int i;
    int t;
    func_ov123_020c71f0(0, x);
    t = ((int *) data_ov123_020dfa28)[4];
    if (t != 0) {
        func_ov123_020c71f0(0, t);
    }
    for (i = 0; i < 2; i++) {
        if (((void **) data_ov123_020dfa28)[i] != 0) {
            func_ov123_020c4bc8(((void **) data_ov123_020dfa28)[i]);
        }
    }
    func_ov123_020c4bc8(((void **) data_ov123_020dfa28)[2]);
    func_ov123_020c6070(&data_ov123_020dfa28);
}
