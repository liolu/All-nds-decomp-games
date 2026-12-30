struct E {
    unsigned short a, b, c, d;
};
extern struct E *data_ov123_020dfbd8[];
extern int WifiSetupOamBlock_GetOam(int, int);
extern int WifiSetupOamBlock_Alloc(int, unsigned short, int);
extern void WifiSetupOamTemplate_Copy(int, int, int);
int WifiSetupOamTemplate_AllocBlock(int a, int b, int c) {
    int r = WifiSetupOamBlock_Alloc(a, data_ov123_020dfbd8[a][b].a, c);
    WifiSetupOamTemplate_Copy(a, b, WifiSetupOamBlock_GetOam(r, 0));
    return r;
}
