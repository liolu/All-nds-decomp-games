#include "m2c.h"

typedef struct {
    u8 p0[0xc];
    s32 w;
} X;
typedef struct {
    u8 p0[0xc];
    s32 fc;
} A;
typedef struct {
    u8 p0[0xde0];
    u32 flags;
} B;
typedef struct {
    u8 p0[0x2c];
    u8 *f2c;
} D;

extern void Sound_PlaySe(s32);
extern s32 Wifi_UpdateMenuInput(void);
extern void Wifi_ChangeScreenWithFade(u32, u32);
extern void Wifi_HandleNetworkError(s32);
extern void Wifi_AddInventoryItem(u16, s32);
extern s32 WifiSetupSystem_ProcessNetwork(void);
extern s32 WifiSetupSystem_GetAccessCount(void);
extern s32 WifiSetupScore_GetStreakMessageId(s32);
extern D *data_0203673c;
extern X data_ov122_020647c0;
extern B data_ov122_02065604;
extern A data_ov122_020664b0;

s32 Wifi_StepShowValueReward(void) {
    s32 temp_r0;
    s32 temp_r1;

    temp_r0 = WifiSetupSystem_GetAccessCount();
    if ((*(s32 *) (data_0203673c->f2c + 0x1098) & ~0x80000000) != temp_r0) {
        data_ov122_020664b0.fc                 = 1;
        *(s32 *) (data_0203673c->f2c + 0x1098) = temp_r0 | 0x80000000;
        temp_r1               = (data_ov122_020647c0.w & ~0xFFFF) | (u16) WifiSetupScore_GetStreakMessageId(temp_r0);
        data_ov122_020647c0.w = temp_r1;
        if ((u16) temp_r1 != 0) {
            data_ov122_02065604.flags = (data_ov122_02065604.flags & ~0x300) | 0x100;
            Wifi_ChangeScreenWithFade(0x80, 0x80000000);
            Sound_PlaySe(0x86);
            while (1) {
                if (WifiSetupSystem_ProcessNetwork() == 0) {
                    Wifi_HandleNetworkError(3);
                    return 0;
                }
                if (Wifi_UpdateMenuInput() == 4) {
                    Wifi_AddInventoryItem((u16) data_ov122_020647c0.w, 1);
                    break;
                }
            }
        }
    }
    return 1;
}
