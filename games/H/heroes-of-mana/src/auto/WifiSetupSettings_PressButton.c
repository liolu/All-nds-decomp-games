/* compiler: 1.2/sp3 -O3,p */
#include "m2c.h"

typedef struct B4 {
    u8 b[4];
} B4;

typedef struct St {
    u8 pad[4];
    s8 arr[4];
} St;

extern B4 data_ov123_020d7ff0;
extern u8 data_ov123_020e4664;
extern St *data_ov123_020e4674;

void WifiSetupSettings_PressButton(void) {
    B4 tbl;
    u8 *p;
    s32 i;

    tbl = data_ov123_020d7ff0;
    p   = tbl.b;
    for (i = 0; i < 4; i++, p++) {
        if (data_ov123_020e4664 == *p) {
            data_ov123_020e4674->arr[i] = 0x14;
            if (i & 1) {
                data_ov123_020e4674->arr[(u32) (i - 1)] = 0;
                return;
            }
            data_ov123_020e4674->arr[(u32) (i + 1)] = 0;
            return;
        }
    }
}
