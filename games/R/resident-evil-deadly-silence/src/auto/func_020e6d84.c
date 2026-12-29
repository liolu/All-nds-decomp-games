/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    s8 used;
    u8 unk_01[0x237];
} Obj;

extern Obj data_02153360[4];

Obj *func_020e6d84(void) {
    Obj *ret = 0;
    s32 i;

    for (i = 0; i < 4; i++) {
        if (data_02153360[i].used == 0) {
            ret = &data_02153360[i];
            break;
        }
    }
    return ret;
}
