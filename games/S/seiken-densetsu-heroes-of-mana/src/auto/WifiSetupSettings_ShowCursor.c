/* compiler: 1.2/sp3 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct Rec {
    u16 a;
    u16 b;
    u16 c;
    u16 d;
} Rec;
typedef struct Tbl {
    u8 b[14];
} Tbl;
extern Tbl sSettingsCursorTable;
extern Rec data_ov123_020d394c[];
extern u8 sSettingsCursorItem;
extern u8 sSettingsCursorRow;
extern void WifiSetupCursor_ShowPair(int, u16, u16, u16);
void WifiSetupSettings_ShowCursor(void) {
    Tbl tbl = sSettingsCursorTable;
    int t   = tbl.b[sSettingsCursorItem];
    Rec r;
    if (t >= 3) {
        WifiSetupCursor_ShowPair(3, data_ov123_020d394c[t].a, data_ov123_020d394c[t].c, data_ov123_020d394c[t].b);
        return;
    }
    r = data_ov123_020d394c[t];
    r.b += sSettingsCursorRow * 0x1d;
    WifiSetupCursor_ShowPair(1, r.a, r.c, r.b);
}
