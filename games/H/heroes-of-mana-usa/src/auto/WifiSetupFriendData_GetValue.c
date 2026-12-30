/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct G {
    u8 unk_0[0xE44];
    s32 f44;
    u8 unk_e48[4];
    u32 cap;
    s32 *vals;
    s32 *keys;
    u32 cnt;
    u32 cnt2;
} G;
void WifiSetupDwcError_Set(s32, s32);
s32 WifiSetupFriendData_IsReady();
void WifiSetupFriendData_RebuildIds();
extern G *data_ov123_020e4770;

s32 WifiSetupFriendData_GetValue(s32 arg0) {
    u32 i;
    s32 r;

    if (data_ov123_020e4770 != NULL && arg0 > 0) {
        for (i = 0; i < data_ov123_020e4770->cnt2; i++) {
            if (arg0 == data_ov123_020e4770->keys[i]) {
                r = data_ov123_020e4770->vals[i];
                if (WifiSetupFriendData_IsReady() != 0 && r == 0) {
                    WifiSetupDwcError_Set(6, -0x14);
                }
                return r;
            }
        }
        for (; i < data_ov123_020e4770->cnt; i++) {
            if (arg0 == data_ov123_020e4770->keys[i]) {
                if (data_ov123_020e4770->f44 == 3) {
                    data_ov123_020e4770->f44 = 1;
                }
                return 0;
            }
        }
        if (data_ov123_020e4770->cnt < data_ov123_020e4770->cap) {
            data_ov123_020e4770->keys[data_ov123_020e4770->cnt] = arg0;
            data_ov123_020e4770->cnt += 1;
            data_ov123_020e4770->f44 = 1;
        } else {
            WifiSetupFriendData_RebuildIds();
        }
    }
    return 0;
}
