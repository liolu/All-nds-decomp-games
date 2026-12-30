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
extern int data_ov123_020de720[];
extern int data_ov123_020de728[];
extern struct G *data_ov123_020e4724;
void NNS_G2dFontInitUTF16(struct Obj *, int);
int WifiSetupApp_GetLanguage(void);
int WifiSetupFile_Load(int, int, int);
int WifiSetupPool_NewWithItems(int, void *, int);
void *WifiSetupHeap_AllocZeroed(int, int);
void DWCi_FNTlInit(void) {
    int i;
    data_ov123_020e4724    = WifiSetupHeap_AllocZeroed(0x798, 4);
    data_ov123_020e4724->h = WifiSetupPool_NewWithItems(0x20, (char *) data_ov123_020e4724 + 0x18, 0x38);
    if (WifiSetupApp_GetLanguage() == 6) {
        for (i = 0; i < 2; i++) {
            data_ov123_020e4724->hs[i] = WifiSetupFile_Load(data_ov123_020de720[i], 0, 4);
            NNS_G2dFontInitUTF16(&data_ov123_020e4724->o[i], data_ov123_020e4724->hs[i]);
        }
    } else {
        for (i = 0; i < 2; i++) {
            data_ov123_020e4724->hs[i] = WifiSetupFile_Load(data_ov123_020de728[i], 0, 4);
            NNS_G2dFontInitUTF16(&data_ov123_020e4724->o[i], data_ov123_020e4724->hs[i]);
        }
    }
}
