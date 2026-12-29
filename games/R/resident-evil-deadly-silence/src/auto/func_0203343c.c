/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xf78];
    s32 unk_f78;
    u8 unk_f7c[0x58];
    u8 unk_fd4;
    u8 unk_fd5;
    u8 unk_fd6;
    s8 unk_fd7;
} Obj;

void func_0203343c(void) {
    if (((Obj *) &data_02143cc0)->unk_fd4 != 6) {
        return;
    }
    if (((Obj *) &data_02143cc0)->unk_fd5 != 8) {
        return;
    }
    if (((Obj *) &data_02143cc0)->unk_fd6 != 1) {
        return;
    }
    if ((s32) ((Obj *) &data_02143cc0)->unk_f78 < -0x1F4) {
        ((Obj *) &data_02143cc0)->unk_fd6 = 0U;
        ((Obj *) &data_02143cc0)->unk_fd7 = 0xC;
        return;
    }
    ((Obj *) &data_02143cc0)->unk_f78 = 0;
    ((Obj *) &data_02143cc0)->unk_fd6 = 0U;
    ((Obj *) &data_02143cc0)->unk_fd7 = 9;
}
