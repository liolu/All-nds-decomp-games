/* compiler: 2.0/sp1p5 */
typedef unsigned char u8;
typedef unsigned int u32;
typedef int s32;
typedef struct {
    u8 pad[0xc];
    u32 f;
    u8 pad2[4];
} E14;
typedef struct {
    u8 pad[0x2c];
    E14 *arr;
} G36;
typedef struct {
    u8 pad[0x1a0];
    s32 v;
} G00;
typedef struct {
    s32 p0;
    s32 f4;
    s32 f8;
    s32 fc;
} S64;
typedef struct {
    u8 pad[0xde0];
    u32 flags;
} S56;
void Wifi_SaveCurrentSlot(void);
void Wifi_ChangeScreenWithFade(s32, u32);
s32 WifiSetupSystem_CountUnlockedOffers(void);
extern G36 *data_02038538;
extern G00 *data_ov000_0204d468;
extern u8 data_ov122_020606c0[];
extern S56 data_ov122_02061504;
extern S64 data_ov122_020623b0;

void Wifi_StepSaveChanges(void) {
    s32 n;
    s32 i;
    u8 *p;

    if (data_ov122_020623b0.fc == 0 && data_ov122_020623b0.f4 == 0) {
        return;
    }
    if (data_ov122_020623b0.f4 != 0) {
        n = WifiSetupSystem_CountUnlockedOffers();

        for (i = 0; i < n; i++) {
            data_02038538->arr[data_ov122_020606c0[i]].f &= ~0x80000000;
        }
    }
    data_ov122_02061504.flags |= 0x80;
    Wifi_ChangeScreenWithFade(0x200, 0x80000000);
    if (data_ov000_0204d468 != 0) {
        data_ov000_0204d468->v = data_ov122_020623b0.f8;
    }
    Wifi_SaveCurrentSlot();
    data_ov122_02061504.flags &= ~0x80;
}
