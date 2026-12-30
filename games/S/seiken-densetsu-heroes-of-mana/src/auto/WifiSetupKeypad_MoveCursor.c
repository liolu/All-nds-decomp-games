/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct {
    u8 pad[0x63];
    s8 cur;
    s8 prev;
} St;
extern void WifiSetupKeypad_UpdateCursor(void);
extern void WifiSetupSound_Play(s32);
extern s8 data_ov123_020d363c[][4];
extern St *data_ov123_020dfa80;
void WifiSetupKeypad_MoveCursor(s32 arg0) {
    s8 old;
    s32 v;
    St *p;
    old                      = data_ov123_020dfa80->cur;
    data_ov123_020dfa80->cur = data_ov123_020d363c[old][arg0];
    p                        = data_ov123_020dfa80;
    v                        = p->cur;
    if (v == 13 && (arg0 == 1 || arg0 == 3)) {
        p->prev = old;
    } else if (v == -1) {
        if (p->prev == 1 || p->prev == 10) {
            p->cur = 10;
        } else {
            p->cur = 11;
        }
    } else if (v == -2) {
        if (p->prev == 1 || p->prev == 10) {
            p->cur = 1;
        } else {
            p->cur = 2;
        }
    }
    WifiSetupKeypad_UpdateCursor();
    WifiSetupSound_Play(8);
}
