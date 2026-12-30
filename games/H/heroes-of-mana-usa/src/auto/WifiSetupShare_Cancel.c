/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 pad[0xa90];
    u8 state;
    u8 pad2[0xa98 - 0xa91];
    u32 wait;
    u8 pad3[0xaac - 0xa9c];
    u8 result;
} MbWork;

extern MbWork *sMoveWork;

void MB_EndToIdle(void);

s32 WifiSetupShare_Cancel(void) {
    u8 s = sMoveWork->state;

    if (s == 1 || s == 20 || s == 23 || s == 26 || s == 29) {
        sMoveWork->state  = 0x22;
        sMoveWork->result = 0;
        return 1;
    }
    if (s == 4 || s == 5 || s == 6 || s == 13) {
        if (s == 4 && sMoveWork->wait < 6) {
            return 0;
        }
        MB_EndToIdle();
        sMoveWork->state  = 0x10;
        sMoveWork->result = 2;
        return 1;
    }
    if (s == 9 || s == 10) {
        sMoveWork->state = 0x20;
        return 1;
    }
    if (s == 12) {
        sMoveWork->state = 0x22;
        return 1;
    }
    if (s != 2) {
        goto other;
    }
    return 0;
other:
    return 0;
}
