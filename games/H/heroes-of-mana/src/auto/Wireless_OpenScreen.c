/* compiler: 2.0/sp1p5 */
#include "m2c.h"
#include "ov121_state.h"

/* saved versus settings of one side */
typedef struct {
    u8 unk_0;
    u8 unk_1;
    u8 unk_2;
    u8 unk_3[5];
    u8 unk_8;
    u8 unk_9;
    u8 unk_A;
    u8 wins;
    u8 losses;
    u8 draws;
    u8 unk_E[2];
    u8 name[0x10];
} VsSettings;

typedef struct {
    u8 pad_0[0xA40];
    s32 mode;
    u8 pad_A44[8];
    u32 busy : 1;
    u32 unk_A4C_1 : 31;
} WirelessScreenWork;

void MIi_CpuCopy16(const void *src, void *dst, u32 n);
s32 Wireless_GetNameLength(void *p);
void Wireless_EnterScreenMode(void);
void Wireless_DrawMainScreenByMode(void);
void Wireless_DrawSubScreenByMode(void);
void Wireless_FadeIn(s32 a, s32 b, s32 c);

extern WirelessScreenWork sWirelessWork;
extern WirelessPlayers sWirelessPlayers;
extern WirelessSettings sWirelessSettings;
extern VsSettings gVsSettings[2];

void Wireless_OpenScreen(s32 mode, s32 previousMode) {
    sWirelessWork.busy = 1;
    switch (mode) {
        case 0x1:
            sWirelessPlayers.unk_2B8_1 = 0;
            break;
        case 0x20:
            sWirelessSettings.unk_4_18 = 0;
        case 0x200:
            sWirelessPlayers.unk_2B8_3            = 1;
            sWirelessSettings.unk_0_u16           = gVsSettings[0].unk_0;
            sWirelessPlayers.players[0].unk_54_10 = gVsSettings[0].unk_1;
            sWirelessPlayers.players[0].unk_54_18 = gVsSettings[0].unk_2;
            sWirelessPlayers.players[0].unk_54_1  = gVsSettings[0].unk_A;
            sWirelessPlayers.players[0].unk_54_14 = gVsSettings[0].unk_8;
            MIi_CpuCopy16(gVsSettings[0].name, sWirelessPlayers.players[0].name, 0x14);
            sWirelessPlayers.players[0].nameLength = Wireless_GetNameLength(sWirelessPlayers.players[0].name);
            sWirelessPlayers.players[0].games      = gVsSettings[0].wins + gVsSettings[0].losses + gVsSettings[0].draws;
            sWirelessPlayers.players[0].wins       = gVsSettings[0].wins;
            sWirelessPlayers.players[0].losses     = gVsSettings[0].losses;
            sWirelessPlayers.players[1].unk_54_1   = gVsSettings[1].unk_A;
            sWirelessPlayers.players[1].unk_54_14  = gVsSettings[1].unk_8;
            MIi_CpuCopy16(gVsSettings[1].name, sWirelessPlayers.players[1].name, 0x14);
            sWirelessPlayers.players[1].nameLength = Wireless_GetNameLength(sWirelessPlayers.players[1].name);
            sWirelessPlayers.players[1].games      = gVsSettings[1].wins + gVsSettings[1].losses + gVsSettings[1].draws;
            sWirelessPlayers.players[1].wins       = gVsSettings[1].wins;
            sWirelessPlayers.players[1].losses     = gVsSettings[1].losses;
            break;
    }
    if (previousMode != 0x40000000) {
        sWirelessWork.mode = previousMode;
        Wireless_EnterScreenMode();
    }
    sWirelessWork.mode = mode;
    Wireless_EnterScreenMode();
    Wireless_DrawMainScreenByMode();
    Wireless_DrawSubScreenByMode();
    Wireless_FadeIn(-0x10, 3, 1);
    sWirelessWork.busy = 0;
}
