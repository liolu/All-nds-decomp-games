/* compiler: 1.2/sp3 */
typedef struct S22 {
    char c[22];
} S22;
extern void WifiSetup_LoadGraphics(void *, void *);
extern void *WifiSetup_LocalizePath(S22 *);
extern int WifiSetupFile_Load(void *, int, int);
extern void DWCi_GXlVisible(int, int);
extern unsigned char GX_LoadBGPltt;
extern unsigned char GX_LoadOBJPltt;
extern S22 data_ov123_020d810c;
extern unsigned char data_ov123_020de128;
extern unsigned char data_ov123_020de13c;
extern unsigned char data_ov123_020de154;
extern unsigned char data_ov123_020de16c;
extern int *data_ov123_020e4674;
extern unsigned char GX_LoadBG2Scr;
extern unsigned char GX_LoadBG2Char;

void WifiSetupConnectionList_LoadGraphics(void) {
    S22 s = data_ov123_020d810c;
    WifiSetup_LoadGraphics(&data_ov123_020de128, &GX_LoadOBJPltt);
    WifiSetup_LoadGraphics(&data_ov123_020de13c, &GX_LoadBG2Char);
    WifiSetup_LoadGraphics(&data_ov123_020de154, &GX_LoadBGPltt);
    WifiSetup_LoadGraphics(&data_ov123_020de16c, &GX_LoadBG2Scr);
    *data_ov123_020e4674 = WifiSetupFile_Load(WifiSetup_LocalizePath(&s), 0, 4);
    DWCi_GXlVisible(1, 0x10);
    *(unsigned short *) 0x04001008 = (*(unsigned short *) 0x04001008 & ~3) | 3;
    *(unsigned short *) 0x0400100A = (*(unsigned short *) 0x0400100A & ~3) | 3;
    *(unsigned short *) 0x0400000A = (*(unsigned short *) 0x0400000A & ~3) | 3;
    *(unsigned short *) 0x0400000C = (*(unsigned short *) 0x0400000C & ~3) | 3;
}
