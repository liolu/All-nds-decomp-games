/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    u8 unk_0;
    u8 unk_1;
    u8 unk_2[2];
    u8 name[0x14];
    u8 unk_18[0x38];
    u32 battleCount : 16;
    u32 winCount : 16;
    u32 loseCount : 16;
    u32 unk_56 : 16;
    u32 unk_58_0 : 1;
    u32 leaderChoice : 1;
    u32 mapNo : 8;
    u32 timeLimitNo : 4;
    u32 spiritMax : 4;
    u32 unk_58_18 : 4;
    u32 spirit : 4;
    u32 unk_58_26 : 6;
} Beacon;
void MIi_CpuCopy16(void *, void *, s32);
void SetEntryflagBeacon(s32);
s32 Wireless_GetFirstUsableSpirit(u8);
void Wireless_OnChildJoined(Beacon *);
extern s32 gWirelessActive;
extern VsSettings gVsSettings;
extern u8 data_ov003_020b535c;

void appearChild(void) {
    Beacon beacon;

    SetEntryflagBeacon(0);
    if (gWirelessActive != 0) {
        MIi_CpuCopy16(&data_ov003_020b535c, beacon.name, 0x14);
        beacon.unk_1        = gVsSettings.unk_2F;
        beacon.spirit       = Wireless_GetFirstUsableSpirit(gVsSettings.spiritMax2);
        beacon.unk_58_0     = 1;
        beacon.battleCount  = gVsSettings.winCount2 + gVsSettings.loseCount2 + gVsSettings.drawCount2;
        beacon.winCount     = gVsSettings.winCount2;
        beacon.loseCount    = gVsSettings.loseCount2;
        beacon.spiritMax    = gVsSettings.spiritMax2;
        beacon.leaderChoice = gVsSettings.leaderChoice2;
        beacon.timeLimitNo  = gVsSettings.timeLimitNo;
        beacon.unk_58_18    = gVsSettings.unk_2;
        beacon.mapNo        = gVsSettings.mapNo;
        beacon.unk_56       = 0;
        Wireless_OnChildJoined(&beacon);
    }
}
