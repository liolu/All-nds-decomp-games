/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

void VBlankIntrWaitInGame(void);
void Sound_SetBgmVolume(u8, s32);
typedef struct B {
    u8 pad[0x108C];
    u32 p0 : 6;
    u32 idx : 3;
    u32 p1 : 23;
} B;
typedef struct G {
    u8 pad[0x2C];
    B *b;
} G;
extern G *data_02038538;
extern u8 data_ov000_0204c658[];

void BGM_Fade(s32 arg0) {
    s32 n = 0x1E;
    if (arg0 != 0) {
        Sound_SetBgmVolume(0, n);
        n--;
        do {
            VBlankIntrWaitInGame();
        } while (n-- != 0);
    } else {
        Sound_SetBgmVolume(data_ov000_0204c658[data_02038538->b->idx], n);
    }
}
