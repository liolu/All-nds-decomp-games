/* compiler: 1.2/sp3 */
extern char data_ov123_020dfb24, data_ov123_020dfb2c;
extern unsigned char data_ov123_020d38ac[];
extern char WifiSetupSettings_GetItemRow(unsigned char);
extern void WifiSetupSettings_ShowCursor(void);
void WifiSetupSettings_SetCursorItem(char a) {
    data_ov123_020dfb24 = a;
    data_ov123_020dfb2c = WifiSetupSettings_GetItemRow(data_ov123_020d38ac[a]);
    WifiSetupSettings_ShowCursor();
}
