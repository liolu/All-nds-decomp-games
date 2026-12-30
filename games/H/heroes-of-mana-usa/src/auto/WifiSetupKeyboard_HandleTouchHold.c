/* compiler: 1.2/sp3 */
/* near start: 4 diffs with profile "2.0/sp1p5" */
#include "m2c.h"

typedef struct {
    u8 pad[0x11C];
    u8 b11c;
    u8 pad11d;
    s8 s11e;
    u8 pad11f[3];
    u8 cnt;
    u8 b123;
} St;

extern u8 data_ov123_020d8458[];
extern u32 data_ov123_020d7a70[];
extern u8 data_ov123_020d7a24[];
extern St *data_ov123_020e459c;
extern u32 data_ov123_020d7a50[];
extern u32 data_ov123_020d7a60[];
extern u32 data_ov123_020d7a48[];
extern u8 data_ov123_020d7a20[];
s32 DWCi_TPlCheck(void *);
void DWCi_Coord2Rect(void *, void *, void *);
void WifiSetupKeyboard_SetHoveredKey(s32);
void WifiSetupSound_Play(s32);

void WifiSetupKeyboard_HandleTouchHold(void) {
    u8 buf[12];
    s32 i;
    if (DWCi_TPlCheck(data_ov123_020d8458) != 0) {
        for (i = 0; i < 0x2F; i++) {
            DWCi_Coord2Rect(&data_ov123_020d7a70[i], data_ov123_020d7a24, buf);
            if (DWCi_TPlCheck(buf) != 0) {
                if (data_ov123_020e459c->s11e != i) {
                    goto fail;
                }
                WifiSetupKeyboard_SetHoveredKey(i);
                goto done;
            }
        }
        for (i = 2; i < 4; i++) {
            DWCi_Coord2Rect(&data_ov123_020d7a50[i], &data_ov123_020d7a60[i], buf);
            if (DWCi_TPlCheck(buf) != 0) {
                if (data_ov123_020e459c->s11e != i + 0x2F) {
                    goto fail;
                }
                WifiSetupKeyboard_SetHoveredKey(i + 0x2F);
                if (i != 3) {
                    return;
                }
                data_ov123_020e459c->cnt++;
                if (data_ov123_020e459c->cnt < 0x28) {
                    return;
                }
                if (data_ov123_020e459c->b123 == 0) {
                    WifiSetupSound_Play(9);
                    data_ov123_020e459c->s11e = -1;
                    return;
                }
                data_ov123_020e459c->b11c = 0x80;
                data_ov123_020e459c->cnt -= 7;
                return;
            }
        }
        for (i = 0; i < 2; i++) {
            DWCi_Coord2Rect(&data_ov123_020d7a48[i], data_ov123_020d7a20, buf);
            if (DWCi_TPlCheck(buf) != 0) {
                if (data_ov123_020e459c->s11e != i + 0x33) {
                    goto fail;
                }
                WifiSetupKeyboard_SetHoveredKey(i + 0x33);
                goto done;
            }
        }
    }
fail:
    WifiSetupKeyboard_SetHoveredKey(-1);
done:
    data_ov123_020e459c->cnt = 0;
}
