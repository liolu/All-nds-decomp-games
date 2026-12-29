/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x9];
    u8 unk_09;
} Obj;

u8 func_020ad9a8();                                 /* extern */

u8 func_02059b28(void *arg0) {
    u8 temp_r1;

    if (arg0 == &data_02144c04) {
        return func_020ad9a8();
    }
    temp_r1 = ((Obj *) arg0)->unk_09;
    if ((u32) temp_r1 < 0x20U) {
        return 2U;
    }
    return *((u8 *) ((s8 *) &data_0211d560 + (temp_r1 - 0x20)));
}
