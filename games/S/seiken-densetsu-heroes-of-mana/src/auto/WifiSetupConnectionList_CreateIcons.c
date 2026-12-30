/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 WifiSetupNet_GetSlotType(s32);
void WifiSetupOamBlock_SetPriority(s32, s32, s32);
void WifiSetupOamBlock_SetPosition(s32, s32, u16, u16);
s32 WifiSetupOamTemplate_AllocBlock(s32, s32, s32);
extern u8 sConnListBlockIds[];
extern u16 data_ov123_020d39a8[][2];

void WifiSetupConnectionList_CreateIcons(void) {
    s32 k;
    s32 i;
    s32 s0;
    s32 s4;

    i  = 0;
    s0 = 0;
    s4 = 0;
    do {
        k = WifiSetupNet_GetSlotType(i);
        if (k == 0xFF) {
            k = 3;
        } else {
            s32 j;
            sConnList->eraseOams[i] = WifiSetupOamTemplate_AllocBlock(s0, 0x11, 1);
            j                       = i + 3;
            WifiSetupOamBlock_SetPosition(sConnList->eraseOams[i], -1, data_ov123_020d39a8[j][0], data_ov123_020d39a8[j][1]);
            WifiSetupOamBlock_SetPriority(sConnList->eraseOams[i], -1, 3);
        }
        sConnList->slotOams[i] = WifiSetupOamTemplate_AllocBlock(s4, sConnListBlockIds[k], 1);
        WifiSetupOamBlock_SetPosition(sConnList->slotOams[i], -1, data_ov123_020d39a8[i][0], data_ov123_020d39a8[i][1]);
        WifiSetupOamBlock_SetPriority(sConnList->slotOams[i], -1, 3);
        i++;
    } while (i < 3);
}
