/* compiler: 1.2/sp3 */
extern char data_ov123_020e4644, data_ov123_020e464c;
extern unsigned char data_ov123_020d8028[];
extern char WifiSetupSettings_GetItemRow(unsigned char);
extern void WifiSetupSettings_ShowCursor(void);
void WifiSetupSettings_SetCursorItem(char a) {
    data_ov123_020e4644 = a;
    data_ov123_020e464c = WifiSetupSettings_GetItemRow(data_ov123_020d8028[a]);
    WifiSetupSettings_ShowCursor();
}
