#include "m2c.h"

typedef struct {
    u8 pad[0xde0];
    u32 flags;
} A;
typedef struct {
    u8 pad[0xc];
    s32 f;
} B;
typedef struct {
    u8 pad[0x108c];
    u32 top;
} C;
typedef struct {
    u8 pad[0x2c];
    C *c;
} G;

s32 Wifi_ShowMessage(s32, s32);
s32 WifiSetupSystem_HasNoBackupProfile(void);
s32 WifiSetupSystem_CheckBackupConsole(void);
void WifiSetupSystem_CreateUserData(void);
extern G *data_02038538;
extern A data_ov122_02061504;
extern B data_ov122_020623b0;

s32 Wifi_StepCheckUserData(void) {
    data_ov122_02061504.flags &= ~0x80;
    if (WifiSetupSystem_HasNoBackupProfile() != 0) {
        if (Wifi_ShowMessage(2, 0) == 2) {
            return 0;
        }
        WifiSetupSystem_CreateUserData();
        data_ov122_020623b0.f = 1;
    } else if (WifiSetupSystem_CheckBackupConsole() == 0) {
        while (1) {
            Wifi_ShowMessage(4, 3);
            if (Wifi_ShowMessage(5, 0) == 2) {
                return 0;
            }
            if (Wifi_ShowMessage(6, 0) == 1) {
                WifiSetupSystem_CreateUserData();
                data_ov122_020623b0.f = 1;
                break;
            }
        }
    } else {
        if (data_02038538->c->top >> 31) {
            WifiSetupSystem_CreateUserData();
        }
        if (Wifi_ShowMessage(1, 0) == 2) {
            return 0;
        }
    }
    return 1;
}
