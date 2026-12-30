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
void NNS_G2dFontInitUTF16(struct Obj *, int);
int WifiSetupFile_Load(int, int, int);
int WifiSetupPool_NewWithItems(int, void *, int);
void *WifiSetupHeap_AllocZeroed(int, int);
void DWCi_FNTlInit(void) {
    int i;
    data_ov123_020dfbe4    = WifiSetupHeap_AllocZeroed(0x798, 4);
    data_ov123_020dfbe4->h = WifiSetupPool_NewWithItems(0x20, (char *) data_ov123_020dfbe4 + 0x18, 0x38);
    for (i = 0; i < 2; i++) {
        data_ov123_020dfbe4->hs[i] = WifiSetupFile_Load(data_ov123_020d9f80[i], 0, 4);
        NNS_G2dFontInitUTF16(&data_ov123_020dfbe4->o[i], data_ov123_020dfbe4->hs[i]);
    }
}
