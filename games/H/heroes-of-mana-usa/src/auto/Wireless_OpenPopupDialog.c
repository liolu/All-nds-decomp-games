#include "hwregs.h"
#include "m2c.h"
#include "ov121_state.h"

typedef struct {
    u32 unk_0 : 8;
    u32 visiblePlane : 5;
    u32 visibleWindow : 3;
    u32 unk_16 : 16;
} DisplayControl;
typedef struct {
    s32 bgTileMain;
    u8 pad_4[4];
    s32 objTileMain;
    u8 pad_C[0xa40 - 0xc];
    s32 mode;
    s32 popupReturnMode;
    u32 unk_A48_0 : 31;
    u32 popupActive : 1;
    u8 pad_A4C[0xa70 - 0xa4c];
    void *popupScreenMap;
    u8 pad_A74[4];
    void *errorScreenMap;
} WirelessPopupWork;

extern WirelessPopupWork sWirelessWork;
extern u32 sWirelessPeerList;
extern s32 sWirelessPopupDialog;
extern u8 sWirelessPeerDetailSprites[];
extern u8 data_ov121_020f5d9c[];
extern WirelessPlayers sWirelessPlayers;

void Wireless_FadeOut(s32, s32, s32);
void Wireless_SyncScreenRegs(void);
void G2x_SetBlendBrightness_(void *, s32, s32);
void GXx_SetMasterBrightness_(void *, s32);
void *G2_GetBG2ScrPtr(void);
void MIi_CpuCopy16(void *, void *, s32);
void Wireless_CopyBg2MapRect(s32, s32, s32, s32, s32, s32, s32);
void Wireless_SetBgPriorities(s32, s32, s32, s32, s32);
void Wireless_DrawMessage(s32, s32, s32, s32, s32, s32);
void Wireless_DrawPlayerName(s32, s32, void *, s32, s32, void *, s32);
s32 Wireless_GetFirstUsableSpirit(s32);

void Wireless_OpenPopupDialog(s32 mode, s32 messageId) {
    s32 zero;

    sWirelessWork.popupActive = 1;
    Wireless_FadeOut(-6, 1, 2);
    Wireless_SyncScreenRegs();
    *(volatile u16 *) REG_BLDCNT_ADDR = 0;
    G2x_SetBlendBrightness_((void *) REG_BLDCNT_ADDR, 0x1b, -6);
    GXx_SetMasterBrightness_((void *) REG_MASTER_BRIGHT_ADDR, 0);
    ((DisplayControl *) REG_DISPCNT_ADDR)->visiblePlane  = 0x1b;
    sWirelessWork.bgTileMain                             = 0x280;
    *(volatile u16 *) REG_WININ_ADDR                     = (*(volatile u16 *) REG_WININ_ADDR & ~0x3f) | 0x1f;
    *(volatile u16 *) REG_WINOUT_ADDR                    = (*(volatile u16 *) REG_WINOUT_ADDR & ~0x3f) | 0x3f;
    *(volatile u16 *) REG_WIN0H_ADDR                     = 0x10f0;
    *(volatile u16 *) REG_WIN0V_ADDR                     = 0x2880;
    ((DisplayControl *) REG_DISPCNT_ADDR)->visibleWindow = 1;
    sWirelessWork.popupReturnMode                        = mode;
    switch (mode) {
        case 1:
            MIi_CpuCopy16(sWirelessWork.popupScreenMap, G2_GetBG2ScrPtr(), 0x800);
            Wireless_CopyBg2MapRect(0x14, 0x18, 0xa, 3, 0xb, 0x13, 0);
            Wireless_SetBgPriorities(0, 1, 2, 0, 3);
            Wireless_DrawMessage(8, 0xa, 0x42, 1, 2, 0);
            sWirelessPeerList |= 0x10;
            sWirelessWork.mode                                  = 2;
            ((DisplayControl *) REG_DISPCNT_ADDR)->visiblePlane = 0x1f;
            sWirelessPopupDialog                                = 1;
            return;
        case 2:
            sWirelessWork.objTileMain = 0x7d0;
            Wireless_DrawPlayerName(0, 0, data_ov121_020f5d9c, 0, 0, sWirelessPeerDetailSprites, 8);
            MIi_CpuCopy16(sWirelessWork.popupScreenMap, G2_GetBG2ScrPtr(), 0x800);
            Wireless_CopyBg2MapRect(0, 0x18, 0xa, 3, 5, 0x13, 0);
            Wireless_CopyBg2MapRect(0xa, 0x18, 0xa, 3, 0x11, 0x13, 0);
            Wireless_SetBgPriorities(0, 1, 2, 0, 3);
            Wireless_DrawMessage(5, 6, 0x31, 1, 2, 0);
            Wireless_DrawMessage(5, 0xe, 0x32, 1, 2, 0);
            {
                s32 spirit                 = Wireless_GetFirstUsableSpirit(sWirelessPlayers.unk_B4_14);
                sWirelessPlayers.unk_B4_22 = spirit;
            }
            sWirelessWork.mode = 4;
            sWirelessPeerList |= 0x20;
            ((DisplayControl *) REG_DISPCNT_ADDR)->visiblePlane = 0x1f;
            sWirelessPopupDialog                                = 2;
            return;
        case 3:
            MIi_CpuCopy16(sWirelessWork.popupScreenMap, G2_GetBG2ScrPtr(), 0x800);
            Wireless_CopyBg2MapRect(0x14, 0x18, 0xa, 3, 0xb, 0x13, 0);
            Wireless_SetBgPriorities(0, 1, 2, 0, 3);
            Wireless_DrawMessage(7, 0xa, 0x44, 1, 2, 0);
            sWirelessPeerList |= 0x40;
            sWirelessWork.mode                                  = 8;
            ((DisplayControl *) REG_DISPCNT_ADDR)->visiblePlane = 0x1f;
            sWirelessPopupDialog                                = 3;
            return;
        case 0:
            if ((u32) (messageId - 0x68) <= 3) {
                MIi_CpuCopy16(sWirelessWork.errorScreenMap, G2_GetBG2ScrPtr(), 0x800);
            } else {
                MIi_CpuCopy16(sWirelessWork.popupScreenMap, G2_GetBG2ScrPtr(), 0x800);
            }
            Wireless_CopyBg2MapRect(0, 0x18, 0xa, 3, 0xb, 0x13, 0);
            Wireless_SetBgPriorities(0, 1, 2, 0, 3);
            switch (messageId) {
                case 0x6b:
                    zero = 0;
                    Wireless_DrawMessage(7, 9, 0x6b, 1, 2, zero);
                    Wireless_DrawMessage(7, 0xb, 0x39, 1, 2, zero);
                    break;
                case 0x68:
                    zero = 0;
                    Wireless_DrawMessage(6, 9, messageId, 1, 2, zero);
                    Wireless_DrawMessage(7, 0xb, 0x39, 1, 2, zero);
                    break;
                case 0x69:
                    zero = 0;
                    Wireless_DrawMessage(6, 9, messageId, 1, 2, zero);
                    Wireless_DrawMessage(7, 0xb, 0x39, 1, 2, zero);
                    break;
                default:
                    zero = 0;
                    Wireless_DrawMessage(0xa, 0xa, messageId, 1, 2, zero);
                    break;
            }
            sWirelessPeerList |= 0x40;
            sWirelessWork.mode                                  = 0x10;
            ((DisplayControl *) REG_DISPCNT_ADDR)->visiblePlane = 0x1f;
            sWirelessPopupDialog                                = 4;
            break;
    }
}
