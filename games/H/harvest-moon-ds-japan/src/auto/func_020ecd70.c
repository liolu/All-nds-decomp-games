#include "m2c.h"
typedef struct {
    u16 v;
    u8 pad[0x1E];
} P;
extern u8 data_022bd34c;
extern P data_022bd368[];
s32 func_020ecd70(s32 arg) {
    s32 k = arg >> 4;
    u32 n = arg & 0xF;
    s32 r = 0;
    s32 i;
    switch (k) {
        case 0:
            r = data_022bd34c & 2;
            break;
        case 1:
        case 5:
            if (n < 3) {
                r = data_022bd368[n].v & 1;
            } else {
                for (i = 0; i < 3; i++) {
                    r |= data_022bd368[i].v & 1;
                }
            }
            break;
        case 2:
        case 4:
            if (n < 3) {
                r = data_022bd368[n].v & 4;
            } else {
                for (i = 0; i < 3; i++) {
                    r |= data_022bd368[i].v & 4;
                }
            }
            break;
        case 3:
            if (n < 3) {
                r = data_022bd368[n].v & 0x20;
            } else {
                for (i = 0; i < 3; i++) {
                    r |= data_022bd368[i].v & 0x20;
                }
            }
            break;
        case 6:
            r = data_022bd34c;
            break;
    }
    if (r != 0) {
        return 1;
    }
    return 0;
}
