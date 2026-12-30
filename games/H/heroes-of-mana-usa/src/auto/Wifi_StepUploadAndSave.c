typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef struct D {
    u8 pad[0xDE0];
    u32 flags;
    u8 pad2[0x50];
    s32 e34;
} D;
typedef struct O {
    u8 pad[0x1A0];
    s32 f1a0;
} O;
typedef struct Q {
    s32 a;
    s32 b;
    s32 c;
} Q;
extern D data_ov122_02065604;
extern O *data_ov000_02051548;
extern Q data_ov122_020664b0;
void Wifi_FadeOut(s32, s32, s32);
void Wifi_SaveCurrentSlot(void);
s32 Wifi_UpdateMenuInput(void);
void Wifi_ChangeScreenAfterFadeOut(s32, u32);
void Wifi_ChangeScreenWithFade(s32, u32);
void Wifi_HandleNetworkError(s32);
s32 WifiSetupSystem_StoreUserData(void);
s32 WifiSetupSystem_ProcessNetwork(void);
s32 WifiSetupSystem_QueueCleanup(void);
u32 WifiSetupSystem_RunCleanup(void);
s32 Wifi_StepUploadAndSave(void) {
    s32 r5;
    s32 r4;
    data_ov122_02065604.flags |= 0x80;
    Wifi_ChangeScreenWithFade(0x4000000, 0x80000000);
    if (WifiSetupSystem_QueueCleanup() == 0) {
        Wifi_HandleNetworkError(3);
        return 0;
    }
    r5 = 1;
    r4 = 0;
    do {
        Wifi_UpdateMenuInput();
        if (WifiSetupSystem_ProcessNetwork() == 0) {
            Wifi_HandleNetworkError(3);
            return 0;
        }
        switch (WifiSetupSystem_RunCleanup()) {
            case 0:
            case 2:
                break;
            case 1:
                r5 = r4;
                break;
            case 3:
            case 4:
                Wifi_HandleNetworkError(3);
                return 0;
        }
    } while (r5 != 0);
    data_ov122_02065604.flags = (data_ov122_02065604.flags & ~0x80) | 0x400;
    Wifi_ChangeScreenWithFade(0x8000000, 0x80000000);
    while (Wifi_UpdateMenuInput() != 5) {
    }
    data_ov122_02065604.flags |= 0x80;
    if (WifiSetupSystem_StoreUserData() == 0) {
        data_ov122_02065604.flags &= ~0x80;
        data_ov122_02065604.e34 = 0x3D;
        Wifi_ChangeScreenWithFade(0x100000, 0x80000000);
        while (1) {
            Wifi_UpdateMenuInput();
        }
    }
    Wifi_FadeOut(-16, 3, 1);
    data_ov122_02065604.flags &= ~0x2000;
    Wifi_ChangeScreenAfterFadeOut(0x200, 0x80000000);
    if (data_ov000_02051548 != 0) {
        data_ov000_02051548->f1a0 = data_ov122_020664b0.c;
    }
    Wifi_SaveCurrentSlot();
    return 1;
}
