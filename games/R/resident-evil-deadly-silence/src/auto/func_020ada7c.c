/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x9];
    u8 unk_09;
} Obj;

s32 func_020ada7c(void) {
    u8 temp_r0;

    if (data_027e000c == &data_02144c04) {
        return (s32) (u8) (((Obj *) data_027e000c)->unk_09 & 1);
    }
    temp_r0 = ((Obj *) data_027e000c)->unk_09;
    if ((temp_r0 == 0x21) || (temp_r0 == 0x23) || (temp_r0 == 0x2C)) {
        return 1;
    }
    return 0;
}
