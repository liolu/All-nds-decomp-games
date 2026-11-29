struct E {
    unsigned short a, b, c, d;
};
extern struct E *data_ov123_020dfbd8[];
extern int func_ov123_020c4bbc(int, int);
extern int func_ov123_020c4c54(int, unsigned short, int);
extern void func_ov123_020c4f6c(int, int, int);
int func_ov123_020c4eec(int a, int b, int c) {
    int r = func_ov123_020c4c54(a, data_ov123_020dfbd8[a][b].a, c);
    func_ov123_020c4f6c(a, b, func_ov123_020c4bbc(r, 0));
    return r;
}
