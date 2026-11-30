/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u8 pad[0x174];
    u32 w174;
    u8 pad3[8];
    void *w180;
    u8 pad4[4];
    s32 w188;
    u8 pad5[4];
    s32 w190;
} Snd;
extern Snd data_ov003_020b1220;
void func_02010910(void);
void func_0200f8d4(s32, s32, void *);
void SendOnePack(void);

void OkSend(s32 arg0) {
    s32 n;
    if (arg0 == 0) {
        func_02010910();
    }
    n = data_ov003_020b1220.w190;
    if (n == 0) {
        data_ov003_020b1220.w174 &= ~0x20;
        if (data_ov003_020b1220.w180 != 0) {
            func_0200f8d4(0, -1, data_ov003_020b1220.w180);
            data_ov003_020b1220.w180 = 0;
        }
    } else {
        if (n != -1) {
            data_ov003_020b1220.w188 += n;
        }
        SendOnePack();
    }
}
