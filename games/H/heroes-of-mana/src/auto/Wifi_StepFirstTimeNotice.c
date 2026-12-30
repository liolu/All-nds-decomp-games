#include "m2c.h"

typedef struct {
    u8 pad[0x1098];
    u32 f;
} Q;

typedef struct {
    u8 pad[0x2c];
    Q *q;
} P;

typedef struct {
    u8 pad[0xe30];
    s32 a, b, c;
} R;

typedef struct {
    u8 pad[0xc];
    s32 flag;
} B;

extern P *data_0203673c;
extern R data_ov122_02065604;
extern B data_ov122_020664b0;
s32 Wifi_UpdateMenuInput(void);
void Wifi_ChangeScreenWithFade(u32, u32);
void Wifi_HandleNetworkError(s32);
s32 WifiSetupSystem_ProcessNetwork(void);

s32 Wifi_StepFirstTimeNotice(void) {
    s32 r5;
    s32 r4;

    if (!(data_0203673c->q->f & 0x80000000)) {
        data_ov122_020664b0.flag = 1;
        data_ov122_02065604.a    = 5;
        data_ov122_02065604.b    = 0x190;
        data_ov122_02065604.c    = 0x3a;
        Wifi_ChangeScreenWithFade(0x40000000, 0x80000000);
        data_0203673c->q->f = 0x80000000;
        r5                  = 1;
        r4                  = 0;
        do {
            if (WifiSetupSystem_ProcessNetwork() == 0) {
                Wifi_HandleNetworkError(3);
                return 0;
            }
            if (Wifi_UpdateMenuInput() == 1) {
                r5 = r4;
            }
        } while (r5 != 0);
    }
    return 1;
}
