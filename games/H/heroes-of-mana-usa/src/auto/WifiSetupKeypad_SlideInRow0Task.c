/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct S {
    u8 pad[0x10];
    u32 *p;
} S;
typedef struct T {
    u8 pad[0x2];
    u16 v;
} T;
extern S *data_ov123_020e45a0;
extern T data_ov123_020d7d54;
void WifiSetupKeypad_SlideInRow1Task(void);
void WifiSetupKeypad_SetRowY(s32, s32);
void WifiSetupTask_SetFunc(s32, void *);

void WifiSetupKeypad_SlideInRow0Task(s32 a) {
    volatile s32 x;
    volatile s32 y;
    u32 *p;
    s32 t;
    p = data_ov123_020e45a0->p;
    x = (*p & 0x1ff0000) >> 16;
    t = *(volatile u32 *) p & 0xff;
    y = t;
    t -= 12;
    y = t;
    if (t > data_ov123_020d7d54.v) {
        WifiSetupKeypad_SetRowY(0, t);
    } else {
        WifiSetupKeypad_SetRowY(0, data_ov123_020d7d54.v);
        WifiSetupKeypad_SetRowY(1, 0xc0);
        WifiSetupTask_SetFunc(a, WifiSetupKeypad_SlideInRow1Task);
    }
}
