#include "m2c.h"

typedef struct HW {
    u32 lo : 16;
    u32 hi : 16;
} HW;
typedef struct A {
    u8 p[0xc];
    HW h;
} A;
typedef struct Tb {
    u8 p[0x2c];
    u8 *t;
} Tb;
extern A data_ov122_020647c0;
extern HW data_ov122_020647cc;
extern Tb *data_0203673c;
extern struct {
    u8 p[0xc];
    s32 v;
} data_ov122_020664b0;
extern struct {
    u8 p[0xde0];
    u32 v;
} data_ov122_02065604;
s32 WifiSetupSystem_CountUnlockedOffers(void);
s32 WifiSetupSystem_HasUnlockedOfferFlag(s32);
s32 WifiSetupSystem_GetUnlockedMapIndex(s32);
void Wifi_ChangeScreenWithFade(s32, u32);
void Sound_PlaySe(s32);
s32 WifiSetupSystem_ProcessNetwork(void);
void Wifi_HandleNetworkError(s32);
s32 Wifi_UpdateMenuInput(void);

s32 Wifi_StepUnlockListedMaps(void) {
    s32 i = 0;
    if (WifiSetupSystem_CountUnlockedOffers() > 0) {
        do {
            if (WifiSetupSystem_HasUnlockedOfferFlag(i) != 0) {
                data_ov122_020647c0.h.hi = WifiSetupSystem_GetUnlockedMapIndex(i) + 0x32;
                if (data_ov122_020647c0.h.hi >= 0x32 && data_ov122_020647c0.h.hi <= 0x5c) {
                    u32 k = data_ov122_020647c0.h.hi - 0x32;
                    if (!((*(u32 *) (data_0203673c->t + (k >> 5) * 4 + 0x1090) >> (k & 0x1f)) & 1)) {
                        data_ov122_020664b0.v = 1;
                        data_ov122_02065604.v &= ~0x300;
                        Wifi_ChangeScreenWithFade(0x100, 0x80000000);
                        Sound_PlaySe(0x86);
                        while (1) {
                            if (WifiSetupSystem_ProcessNetwork() == 0) {
                                Wifi_HandleNetworkError(3);
                                return 0;
                            }
                            if (Wifi_UpdateMenuInput() == 4) {
                                u32 j;
                                data_ov122_020647cc.hi = data_ov122_020647cc.hi - 0x32;
                                j                      = data_ov122_020647c0.h.hi;
                                if (j < 0x32) {
                                    u32 *p = (u32 *) (data_0203673c->t + (j >> 5) * 4);
                                    p[0x1090 / 4] |= 1 << (j & 0x1f);
                                }
                                break;
                            }
                        }
                    }
                }
            }
            i++;
        } while (i < WifiSetupSystem_CountUnlockedOffers());
    }
    return 1;
}
