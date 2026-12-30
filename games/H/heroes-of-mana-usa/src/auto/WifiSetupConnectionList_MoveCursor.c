/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

extern u8 sConnListCursor;
void WifiSetupSound_Play(s32);
void WifiSetupConnectionList_ShowCursor(void);

void WifiSetupConnectionList_MoveCursor(s32 a) {
    s32 ok = 1;
    u8 t;
    s32 n;
    switch (sConnListCursor) {
        case 0:
            sConnList->unk_1C = 0;
            if (a == 0) {
                sConnListCursor = 2;
            } else if (a == 2) {
                sConnListCursor = 1;
            } else if (a == 1) {
                sConnListCursor = 3;
            } else {
                sConnListCursor = 4;
            }
            break;
        case 1:
            sConnList->unk_1C = 1;
            if (a == 0) {
                sConnListCursor = 0;
            } else if (a == 2) {
                sConnListCursor = 2;
            } else if (a == 1) {
                sConnListCursor = 3;
            } else {
                sConnListCursor = 5;
            }
            break;
        case 2:
            sConnList->unk_1C = 2;
            if (a == 0) {
                sConnListCursor = 1;
            } else if (a == 2) {
                sConnListCursor = 0;
            } else if (a == 1) {
                sConnListCursor = 3;
            } else {
                sConnListCursor = 6;
            }
            break;
        case 3:
            t = sConnList->unk_1C;
            n = t + 4;
            if (a == 1) {
                sConnListCursor = n;
            } else if (a == 3) {
                sConnListCursor = t;
            } else {
                ok = 0;
            }
            break;
        case 4:
            sConnList->unk_1C = 0;
            if (a == 0) {
                sConnListCursor = 6;
            } else if (a == 2) {
                sConnListCursor = 5;
            } else if (a == 1) {
                sConnListCursor = 0;
            } else {
                sConnListCursor = 3;
            }
            break;
        case 5:
            sConnList->unk_1C = 1;
            if (a == 0) {
                sConnListCursor = 4;
            } else if (a == 2) {
                sConnListCursor = 6;
            } else if (a == 1) {
                sConnListCursor = 1;
            } else {
                sConnListCursor = 3;
            }
            break;
        case 6:
            sConnList->unk_1C = 2;
            if (a == 0) {
                sConnListCursor = 5;
            } else if (a == 2) {
                sConnListCursor = 4;
            } else if (a == 1) {
                sConnListCursor = 2;
            } else {
                sConnListCursor = 3;
            }
            break;
    }
    if (ok) {
        WifiSetupSound_Play(8);
        WifiSetupConnectionList_ShowCursor();
    }
}
