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
extern int sFontPathsKorean[];
extern int sFontPathsDefault[];
extern struct G *sFont;
void NNS_G2dFontInitUTF16(struct Obj *, int);
int WifiSetupApp_GetLanguage(void);
int WifiSetupFile_Load(int, int, int);
int WifiSetupPool_NewWithItems(int, void *, int);
void *WifiSetupHeap_AllocZeroed(int, int);
void DWCi_FNTlInit(void) {
    int i;
    sFont    = WifiSetupHeap_AllocZeroed(0x798, 4);
    sFont->h = WifiSetupPool_NewWithItems(0x20, (char *) sFont + 0x18, 0x38);
    if (WifiSetupApp_GetLanguage() == 6) {
        for (i = 0; i < 2; i++) {
            sFont->hs[i] = WifiSetupFile_Load(sFontPathsKorean[i], 0, 4);
            NNS_G2dFontInitUTF16(&sFont->o[i], sFont->hs[i]);
        }
    } else {
        for (i = 0; i < 2; i++) {
            sFont->hs[i] = WifiSetupFile_Load(sFontPathsDefault[i], 0, 4);
            NNS_G2dFontInitUTF16(&sFont->o[i], sFont->hs[i]);
        }
    }
}
