/* compiler: 1.2/sp3 */
extern char data_ov123_020e4664, data_ov123_020e466c;
extern unsigned char data_ov123_020d802c[];
extern char WifiSetupSettings_GetItemRow(unsigned char);
extern void WifiSetupSettings_ShowCursor(void);
void WifiSetupSettings_SetCursorItem(char a) {
    data_ov123_020e4664 = a;
    data_ov123_020e466c = WifiSetupSettings_GetItemRow(data_ov123_020d802c[a]);
    WifiSetupSettings_ShowCursor();
}
