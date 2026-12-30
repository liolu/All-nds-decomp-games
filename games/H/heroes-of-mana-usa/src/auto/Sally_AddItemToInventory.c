/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct E {
    u32 f : 1;
    u32 cnt : 15;
    u32 key : 16;
} E;

extern E data_ov112_020ece04[];

void Sally_AddItemToInventory(u32 arg0) {
    s32 i;

    if (arg0 == 0) {
        return;
    }
    for (i = 0; i < 0x102; i++) {
        if (arg0 == data_ov112_020ece04[i].key) {
            if (data_ov112_020ece04[i].cnt >= 0x63) {
                return;
            }
            data_ov112_020ece04[i].cnt++;
            return;
        }
    }
    for (i = 0; i < 0x102; i++) {
        if (data_ov112_020ece04[i].key == 0) {
            data_ov112_020ece04[i].key = arg0;
            data_ov112_020ece04[i].cnt = 1;
            data_ov112_020ece04[i].f   = 0;
            return;
        }
    }
}
