/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 pad[0x1C];
    u8 b1c;
} Gs;

extern u8 data_ov123_020dfb50;
extern Gs *data_ov123_020dfb54;
void WifiSetupSound_Play(s32);
void WifiSetupConnectionList_ShowCursor(void);

void WifiSetupConnectionList_MoveCursor(s32 a) {
    s32 ok = 1;
    u8 t;
    s32 n;
    switch (data_ov123_020dfb50) {
        case 0:
            data_ov123_020dfb54->b1c = 0;
            if (a == 0) {
                data_ov123_020dfb50 = 2;
            } else if (a == 2) {
                data_ov123_020dfb50 = 1;
            } else if (a == 1) {
                data_ov123_020dfb50 = 3;
            } else {
                data_ov123_020dfb50 = 4;
            }
            break;
        case 1:
            data_ov123_020dfb54->b1c = 1;
            if (a == 0) {
                data_ov123_020dfb50 = 0;
            } else if (a == 2) {
                data_ov123_020dfb50 = 2;
            } else if (a == 1) {
                data_ov123_020dfb50 = 3;
            } else {
                data_ov123_020dfb50 = 5;
            }
            break;
        case 2:
            data_ov123_020dfb54->b1c = 2;
            if (a == 0) {
                data_ov123_020dfb50 = 1;
            } else if (a == 2) {
                data_ov123_020dfb50 = 0;
            } else if (a == 1) {
                data_ov123_020dfb50 = 3;
            } else {
                data_ov123_020dfb50 = 6;
            }
            break;
        case 3:
            t = data_ov123_020dfb54->b1c;
            n = t + 4;
            if (a == 1) {
                data_ov123_020dfb50 = n;
            } else if (a == 3) {
                data_ov123_020dfb50 = t;
            } else {
                ok = 0;
            }
            break;
        case 4:
            data_ov123_020dfb54->b1c = 0;
            if (a == 0) {
                data_ov123_020dfb50 = 6;
            } else if (a == 2) {
                data_ov123_020dfb50 = 5;
            } else if (a == 1) {
                data_ov123_020dfb50 = 0;
            } else {
                data_ov123_020dfb50 = 3;
            }
            break;
        case 5:
            data_ov123_020dfb54->b1c = 1;
            if (a == 0) {
                data_ov123_020dfb50 = 4;
            } else if (a == 2) {
                data_ov123_020dfb50 = 6;
            } else if (a == 1) {
                data_ov123_020dfb50 = 1;
            } else {
                data_ov123_020dfb50 = 3;
            }
            break;
        case 6:
            data_ov123_020dfb54->b1c = 2;
            if (a == 0) {
                data_ov123_020dfb50 = 5;
            } else if (a == 2) {
                data_ov123_020dfb50 = 4;
            } else if (a == 1) {
                data_ov123_020dfb50 = 2;
            } else {
                data_ov123_020dfb50 = 3;
            }
            break;
    }
    if (ok) {
        WifiSetupSound_Play(8);
        WifiSetupConnectionList_ShowCursor();
    }
}
