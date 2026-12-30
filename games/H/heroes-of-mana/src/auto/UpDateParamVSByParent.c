/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
#include "ov000_vs.h"

void UpDateParamVSByParent(void) {
    if (gWirelessActive != 0) {
        if (sWirelessSettings.unk_0 != gVsSettings[0]) {
            sWirelessSettings.unk_0 = gVsSettings[0];
            sWirelessSettings.changed |= 1;
        }
        if (sWirelessPlayers.unk_58_10 != gVsSettings[1]) {
            sWirelessPlayers.unk_58_10 = gVsSettings[1];
            sWirelessSettings.changed |= 0x2;
        }
        if (sWirelessPlayers.unk_58_18 != gVsSettings[2]) {
            sWirelessPlayers.unk_58_18 = gVsSettings[2];
            sWirelessSettings.changed |= 0x4;
        }
        if (sWirelessPlayers.unk_58_1 != gVsSettings[10]) {
            sWirelessPlayers.unk_58_1 = gVsSettings[10];
            sWirelessSettings.changed |= 0x8;
        }
        if (sWirelessPlayers.unk_58_14 != gVsSettings[8]) {
            sWirelessPlayers.unk_58_14 = gVsSettings[8];
            sWirelessSettings.changed |= 0x10;
        }
        sWirelessPlayers.unk_58_22 = 0;
    }
}
