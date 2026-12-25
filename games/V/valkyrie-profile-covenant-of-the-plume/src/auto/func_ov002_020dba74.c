/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u16 lo;
    u16 hi;
} Range16;

extern Range16 data_ov002_020f0828[];
extern u8 data_ov002_020f1148[];
extern u8 data_ov002_020f10b4[];
extern u8 data_ov002_020f1168[];

s32 func_ov002_020dba74(u16 arg0) {
    s32 ip;
    s32 k;
    s32 i;
    u8 *t;

    ip = 0;
    for (i = 0; i < 3; i++) {
        if (data_ov002_020f0828[i].lo <= arg0 && arg0 < data_ov002_020f0828[i].hi) {
            break;
        }
    }
    if (i != 3) {
        ip = (u16) (i + 1);
    }
    if (ip == 0) {
        return 0;
    }
    if (ip == 1) {
        t = data_ov002_020f1148;
    } else if (ip == 2) {
        t = data_ov002_020f10b4;
    } else {
        t = data_ov002_020f1168;
    }
    k = ip - 1;
    return t[(u16) (arg0 - data_ov002_020f0828[k].lo)];
}
