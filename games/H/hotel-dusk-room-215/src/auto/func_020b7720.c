/* compiler: 1.2/sp3 -O4,p */
#include "m2c.h"

s32 func_020c4a64();
s32 func_020c469c();
void func_020c3ff8();
s32 func_020c46f0();
void func_020c2620();
void func_020c47c0();
extern s8 data_021f5898;
extern s32 data_021f589c;
extern s32 data_021f58a0;
extern u8 data_021f58c0[][0x11E0];

s32 func_020b7720(void) {
    if (data_021f589c == 0) {
        while (func_020c4a64(0) != 0) {
        }
        if (func_020c469c(data_021f58a0) == 0) {
            return 0;
        }
        if (data_021f5898 < 0) {
            data_021f5898 = 1;
        }
        func_020c3ff8(data_021f58c0[data_021f5898]);
        data_021f58a0 = func_020c46f0();
        if (data_021f5898 == 0) {
            data_021f5898 = 1;
        } else {
            data_021f5898 = 0;
        }
        func_020c2620(data_021f58c0[data_021f5898], 0x11E0);
        func_020c47c0(0);
        return 1;
    }
    func_020c3ff8(data_021f58c0);
    data_021f58a0 = func_020c46f0();
    data_021f589c = 0;
    return 0;
}
