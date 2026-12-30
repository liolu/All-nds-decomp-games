/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u8 pad[0x514];
    u32 b0 : 11;
    u32 flag : 1;
    u32 b1 : 20;
    u32 x0 : 8;
    u32 x1 : 8;
    u32 x2 : 8;
    u32 x3 : 8;
    u8 pad2[8];
    u32 y0 : 8;
    u32 y1 : 24;
} S;

extern S data_ov114_020e6128;

s32 SaveSelect_IsButtonPressed(u32 n) {
    switch (n) {
        case 3:
            return data_ov114_020e6128.flag;
        case 0:
        case 1:
        case 2:
            if (n == data_ov114_020e6128.x0) {
                return 1;
            }
            break;
        case 6:
        case 7:
        case 8:
            if (n == data_ov114_020e6128.x1) {
                return 1;
            }
            break;
        case 9:
        case 10:
        case 11:
            if (n == data_ov114_020e6128.x2) {
                return 1;
            }
            break;
        case 12:
        case 13:
            if (n == data_ov114_020e6128.y0) {
                return 1;
            }
            break;
    }
    return 0;
}
