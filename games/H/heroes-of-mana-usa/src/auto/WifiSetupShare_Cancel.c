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

extern MbWork *data_ov123_020e46ec;

void MB_EndToIdle(void);

s32 WifiSetupShare_Cancel(void) {
    u8 s = data_ov123_020e46ec->state;

    if (s == 1 || s == 20 || s == 23 || s == 26 || s == 29) {
        data_ov123_020e46ec->state  = 0x22;
        data_ov123_020e46ec->result = 0;
        return 1;
    }
    if (s == 4 || s == 5 || s == 6 || s == 13) {
        if (s == 4 && data_ov123_020e46ec->wait < 6) {
            return 0;
        }
        MB_EndToIdle();
        data_ov123_020e46ec->state  = 0x10;
        data_ov123_020e46ec->result = 2;
        return 1;
    }
    if (s == 9 || s == 10) {
        data_ov123_020e46ec->state = 0x20;
        return 1;
    }
    if (s == 12) {
        data_ov123_020e46ec->state = 0x22;
        return 1;
    }
    if (s != 2) {
        goto other;
    }
    return 0;
other:
    return 0;
}
