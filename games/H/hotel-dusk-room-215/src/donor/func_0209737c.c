/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* WIFICLUBACTOR_RequestBlinkRestart from https://github.com/Project-Holon/aletheia src/game/ov099/wifi_club_actor.c (license:
 * none (MIT = tooling only)), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;
typedef struct WifiClubPaletteData {
    u8 pad00[0xC];
    u16 *colors;
} WifiClubPaletteData;
typedef struct WifiClubPaletteBlink {
    void *paletteHandle;
    WifiClubPaletteData *paletteData;
    u8 colorMask;
    u8 frame;
    s16 frameTimer;
    u8 stepColor;
    u8 stepIndex;
    s16 stepTimer;
    u8 stepRestart;
    u8 pad11[3];
} WifiClubPaletteBlink;
extern void func_0209737c(WifiClubPaletteBlink *blink);
extern void func_0209737c(WifiClubPaletteBlink *blink);
void func_0209737c(WifiClubPaletteBlink *blink) {
    blink->stepRestart = 1;
}
