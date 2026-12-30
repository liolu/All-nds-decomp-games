/* compiler: 1.2/sp3 */
extern char sSettingsCursorItem, sSettingsCursorRow;
extern unsigned char sSettingsItemRowTable[];
extern char WifiSetupSettings_GetItemRow(unsigned char);
extern void WifiSetupSettings_ShowCursor(void);
void WifiSetupSettings_SetCursorItem(char a) {
    sSettingsCursorItem = a;
    sSettingsCursorRow  = WifiSetupSettings_GetItemRow(sSettingsItemRowTable[a]);
    WifiSetupSettings_ShowCursor();
}
