/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupSettings_GetRowItem(s32);
void WifiSetupOamTemplate_Copy(s32, u8, u32 *);
extern u16 sSettingsButtonRectRight;
extern u16 sSettingsButtonRectLeft;
extern u16 sSettingsButtonRectMid;
extern u8 sSettingsButtonOamTable[];
extern u8 *sSettings;

typedef struct {
    u32 attr01;
    u16 attr2;
    u16 attr3;
} Oam;

static inline void G2_SetOBJPosition(Oam *oam, s32 x, s32 y) {
    oam->attr01 = (oam->attr01 & ~(0x01FF0000 | 0xFF)) | ((u32) y & 0xFF) | (((u32) x & 0x1FF) << 16);
}

static inline void G2_SetOBJPriority(Oam *oam, s32 prio) {
    oam->attr2 = (u16) ((oam->attr2 & ~0xC00) | (prio << 10));
}

void WifiSetupSettings_SetButtonOam(s32 buttonKind, s32 state, s32 row) {
    u16 charNames[8];
    u8 image;
    Oam **oamSlot;

    charNames[0] = sSettingsButtonRectRight;
    charNames[1] = sSettingsButtonRectMid;
    charNames[2] = sSettingsButtonRectMid;
    charNames[3] = sSettingsButtonRectLeft;
    charNames[4] = sSettingsButtonRectLeft;
    oamSlot      = (Oam **) (sSettings + 0x18) + row;
    if ((u32) (buttonKind - 1) <= 1U) {
        oamSlot = WifiSetupSettings_GetRowItem(row) == 2 ? (Oam **) (sSettings + 0x2c) : (Oam **) (sSettings + 0x30);
    }
    image = *(u8 *) (state + (buttonKind * 3 + (s32) sSettingsButtonOamTable));
    if (image != 0) {
        WifiSetupOamTemplate_Copy(0, image, (u32 *) *oamSlot);
        G2_SetOBJPosition(*oamSlot, charNames[buttonKind], 0);
        G2_SetOBJPriority(*oamSlot, 3);
        return;
    }
    G2_SetOBJPosition(*oamSlot, 0x100, 0);
}
