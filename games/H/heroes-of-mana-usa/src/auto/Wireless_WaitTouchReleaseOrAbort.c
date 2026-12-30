#include "m2c.h"

typedef struct {
    u16 x;
    u16 y;
    u16 touch;
    u16 valid;
} TpSample;

typedef struct {
    u8 pad0[0xa40];
    s32 a40;
    u32 pad44;
    u32 pad48 : 24;
    u32 bit : 1;
    u32 rest : 7;
} G121;

typedef struct {
    u8 pad[0xc];
    u32 p : 26;
    u32 q : 3;
    u32 r : 3;
} G0;

extern G121 data_ov121_020f6d40;
extern G0 *data_ov000_02051548;
extern void Wireless_UpdateFrame(void);
extern void TP_RequestSamplingAsync(void);
extern s32 TP_WaitCalibratedResult(TpSample *);
extern s32 Wireless_HitTestButtons(u16, u16, s32, s32, s32, s32);

s32 Wireless_WaitTouchReleaseOrAbort(s32 arg0) {
    TpSample s;
    s32 t;
    while (1) {
        Wireless_UpdateFrame();
        do {
            TP_RequestSamplingAsync();
        } while (TP_WaitCalibratedResult(&s) != 0);
        if (s.touch == 1) {
            if (s.valid == 0) {
                t = Wireless_HitTestButtons(s.x, s.y, 0, 0x31, data_ov121_020f6d40.bit, data_ov121_020f6d40.a40);
                if (t != arg0) {
                    return 0;
                }
            }
        } else {
            return 1;
        }
        if (data_ov000_02051548 != 0 && data_ov000_02051548->q != 0) {
            return 0;
        }
    }
}
