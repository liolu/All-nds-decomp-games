/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
s32 WH_GetSystemState(void);
s32 func_02018d24(u8 *p);
s32 checkConnect(void) {
    u8 buf[0x7C0];
    s32 st = WH_GetSystemState();
    switch (st) {
        case 4:
        case 5:
        case 6:
            if (func_02018d24(buf) == 0 && *(u16 *) (buf + 0x182) == 0) {
                return 0;
            }
            return 1;
    }
    return 0;
}
