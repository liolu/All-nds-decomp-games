/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 pad[0xfc];
    void *w;
    u8 pad2[0x1d];
    u8 b;
} G;
extern G *data_ov123_020e45bc;
extern void WifiSetupKeyboard_SlideOutRow3Task(void);
u32 *WifiSetupOamBlock_GetOam(void *, s32);
void WifiSetupKeyboard_SetRowY(u8, s32, s32);
void WifiSetupTask_SetFunc(s32, void (*)(void));

void WifiSetupKeyboard_SlideOutButtonsTask(s32 arg0) {
    volatile s32 a;
    volatile s32 b;
    s32 t;
    volatile u32 *p = (volatile u32 *) WifiSetupOamBlock_GetOam(data_ov123_020e45bc->w, 0);
    a               = (*p & 0x1ff0000) >> 16;
    t               = *p & 0xff;
    b               = t;
    b               = t + 0xc;
    WifiSetupKeyboard_SetRowY(data_ov123_020e45bc->b, 4, t + 0xc);
    if (b >= 0xc0) {
        WifiSetupTask_SetFunc(arg0, WifiSetupKeyboard_SlideOutRow3Task);
    }
}
