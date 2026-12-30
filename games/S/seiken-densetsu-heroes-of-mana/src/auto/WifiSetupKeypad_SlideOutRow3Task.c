/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 pad[0x34];
    u32 *unk34;
} A;

void WifiSetupKeypad_SetRowY(s32, s32);
void WifiSetupTask_SetFunc(void *, M2C_UNK *);
extern A *data_ov123_020dfa80;
extern M2C_UNK WifiSetupKeypad_SlideOutRow2Task;

void WifiSetupKeypad_SlideOutRow3Task(void *arg0) {
    u32 *p;
    u8 buf[8];
    s32 t;

    p                  = ((A *) data_ov123_020dfa80)->unk34;
    *(s32 *) buf       = (s32) ((*p & 0x01FF0000) >> 0x10);
    t                  = (s32) (*p & 0xFF);
    *(s32 *) (buf + 4) = t;
    t += 0xC;
    *(s32 *) (buf + 4) = t;
    WifiSetupKeypad_SetRowY(3, t);
    if (*(s32 *) (buf + 4) < 0xC0) {
        return;
    }
    WifiSetupTask_SetFunc(arg0, &WifiSetupKeypad_SlideOutRow2Task);
}
