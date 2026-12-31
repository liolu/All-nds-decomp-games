/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 OVERLAY_0_ID[];
extern u8 OVERLAY_1_ID[];
void func_02013158(s32 target, u32 id);

void func_0202bbb4(s32 which) {
    switch (which) {
    case 0:
        func_02013158(0, (u32) OVERLAY_0_ID);
        break;
    case 1:
        func_02013158(0, (u32) OVERLAY_1_ID);
        break;
    }
}
