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
extern S22 data_ov123_020d8110;
extern unsigned char data_ov123_020de148;
extern unsigned char data_ov123_020de15c;
extern unsigned char data_ov123_020de174;
extern unsigned char data_ov123_020de18c;
extern int *data_ov123_020e4694;
extern unsigned char GX_LoadBG2Scr;
extern unsigned char GX_LoadBG2Char;

void WifiSetupConnectionList_LoadGraphics(void) {
    S22 s = data_ov123_020d8110;
    WifiSetup_LoadGraphics(&data_ov123_020de148, &GX_LoadOBJPltt);
    WifiSetup_LoadGraphics(&data_ov123_020de15c, &GX_LoadBG2Char);
    WifiSetup_LoadGraphics(&data_ov123_020de174, &GX_LoadBGPltt);
    WifiSetup_LoadGraphics(&data_ov123_020de18c, &GX_LoadBG2Scr);
    *data_ov123_020e4694 = WifiSetupFile_Load(WifiSetup_LocalizePath(&s), 0, 4);
    DWCi_GXlVisible(1, 0x10);
    *(unsigned short *) 0x04001008 = (*(unsigned short *) 0x04001008 & ~3) | 3;
    *(unsigned short *) 0x0400100A = (*(unsigned short *) 0x0400100A & ~3) | 3;
    *(unsigned short *) 0x0400000A = (*(unsigned short *) 0x0400000A & ~3) | 3;
    *(unsigned short *) 0x0400000C = (*(unsigned short *) 0x0400000C & ~3) | 3;
}
