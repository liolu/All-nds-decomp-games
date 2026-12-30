/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct S {
    u8 pad[0x34];
    u32 *p;
} S;
typedef struct T {
    u8 pad[0x26];
    u16 v;
} T;
extern S *data_ov123_020e45c0;
extern T data_ov123_020d7d58;
void WifiSetupKeypad_SlideInButtonsTask(void);
void WifiSetupKeypad_SetRowY(s32, s32);
void WifiSetupTask_SetFunc(s32, void *);

void WifiSetupKeypad_SlideInRow3Task(s32 a) {
    volatile s32 x;
    volatile s32 y;
    u32 *p;
    s32 t;
    p = data_ov123_020e45c0->p;
    x = (*p & 0x1ff0000) >> 16;
    t = *(volatile u32 *) p & 0xff;
    y = t;
    t -= 12;
    y = t;
    if (t > data_ov123_020d7d58.v) {
        WifiSetupKeypad_SetRowY(3, t);
    } else {
        WifiSetupKeypad_SetRowY(3, data_ov123_020d7d58.v);
        WifiSetupKeypad_SetRowY(4, 0xc0);
        WifiSetupTask_SetFunc(a, WifiSetupKeypad_SlideInButtonsTask);
    }
}
