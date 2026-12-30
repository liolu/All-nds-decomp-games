typedef unsigned int u32;
typedef struct G {
    char pad[0xa40];
    u32 sel;
} G;
extern G data_ov121_020f6d40;
extern void Wireless_DrawEmptyMainScreen(void);
extern void Wireless_DrawPeerListScreen(void);
extern void Wireless_DrawWaitingScreen(void);
extern void Wireless_DrawSettingsSummary(void);
extern void Wireless_DrawSetupPage4(void);
extern void Wireless_DrawSetupPage3(void);
extern void Wireless_DrawSetupPage2(void);
extern void Wireless_DrawSetupPage1(void);
extern void Wireless_DrawBlankModeMainScreen(void);
extern void Wireless_DrawNoticeScreen(void);
extern void Wireless_DrawFourChoiceScreen(void);
extern void Wireless_DrawThreeChoiceScreen(void);

void Wireless_DrawMainScreenByMode(void) {
    switch (data_ov121_020f6d40.sel) {
        case 0x4000:
        case 0x1:
        case 0x2:
        case 0x4:
        case 0x8:
        case 0x10:
            Wireless_DrawPeerListScreen();
            return;
        case 0x400:
        case 0x20:
            Wireless_DrawSetupPage1();
            return;
        case 0x40:
            Wireless_DrawSetupPage2();
            return;
        case 0x80:
            Wireless_DrawSetupPage3();
            return;
        case 0x200:
            Wireless_DrawSettingsSummary();
            return;
        case 0x100:
            Wireless_DrawSetupPage4();
            return;
        case 0x8000:
        case 0x2000:
        case 0x1000:
        case 0x800:
            Wireless_DrawWaitingScreen();
            return;
        case 0x10000:
            Wireless_DrawNoticeScreen();
            return;
        case 0x20000:
            Wireless_DrawFourChoiceScreen();
            return;
        case 0x40000:
            Wireless_DrawThreeChoiceScreen();
            return;
        case 0x200000:
        case 0x100000:
        case 0x80000:
            Wireless_DrawBlankModeMainScreen();
        default:
            Wireless_DrawEmptyMainScreen();
            return;
    }
}
