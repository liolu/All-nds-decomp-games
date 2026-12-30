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

extern u8 data_ov123_020d845c[];
extern u32 data_ov123_020d7a74[];
extern u8 data_ov123_020d7a28[];
extern St *data_ov123_020e45bc;
extern u32 data_ov123_020d7a54[];
extern u32 data_ov123_020d7a64[];
extern u32 data_ov123_020d7a4c[];
extern u8 data_ov123_020d7a24[];
s32 DWCi_TPlCheck(void *);
void DWCi_Coord2Rect(void *, void *, void *);
void WifiSetupKeyboard_SetHoveredKey(s32);
void WifiSetupSound_Play(s32);

void WifiSetupKeyboard_HandleTouchHold(void) {
    u8 buf[12];
    s32 i;
    if (DWCi_TPlCheck(data_ov123_020d845c) != 0) {
        for (i = 0; i < 0x2F; i++) {
            DWCi_Coord2Rect(&data_ov123_020d7a74[i], data_ov123_020d7a28, buf);
            if (DWCi_TPlCheck(buf) != 0) {
                if (data_ov123_020e45bc->s11e != i) {
                    goto fail;
                }
                WifiSetupKeyboard_SetHoveredKey(i);
                goto done;
            }
        }
        for (i = 2; i < 4; i++) {
            DWCi_Coord2Rect(&data_ov123_020d7a54[i], &data_ov123_020d7a64[i], buf);
            if (DWCi_TPlCheck(buf) != 0) {
                if (data_ov123_020e45bc->s11e != i + 0x2F) {
                    goto fail;
                }
                WifiSetupKeyboard_SetHoveredKey(i + 0x2F);
                if (i != 3) {
                    return;
                }
                data_ov123_020e45bc->cnt++;
                if (data_ov123_020e45bc->cnt < 0x28) {
                    return;
                }
                if (data_ov123_020e45bc->b123 == 0) {
                    WifiSetupSound_Play(9);
                    data_ov123_020e45bc->s11e = -1;
                    return;
                }
                data_ov123_020e45bc->b11c = 0x80;
                data_ov123_020e45bc->cnt -= 7;
                return;
            }
        }
        for (i = 0; i < 2; i++) {
            DWCi_Coord2Rect(&data_ov123_020d7a4c[i], data_ov123_020d7a24, buf);
            if (DWCi_TPlCheck(buf) != 0) {
                if (data_ov123_020e45bc->s11e != i + 0x33) {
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
    data_ov123_020e45bc->cnt = 0;
}
