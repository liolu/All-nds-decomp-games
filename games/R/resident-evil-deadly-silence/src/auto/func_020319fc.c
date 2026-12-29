/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb];
    s8 unk_0b;
    u8 unk_0c[0x18c];
    u16 unk_198;
} Obj;

void func_020319fc(void) {
    u16 temp_r0;

    temp_r0 = ((Obj *) data_027e000c)->unk_198;
    if (((u32) temp_r0 <= 0x64U) && ((u32) temp_r0 >= 0x32U)) {
        if (((s32) temp_r0 % 5) == 0) {
            ((Obj *) data_027e000c)->unk_0b = 0;
        } else {
            ((Obj *) data_027e000c)->unk_0b = 1;
        }
        return;
    }
    if ((u32) temp_r0 <= 0x32U) {
        if (((s32) temp_r0 % 2) == 0) {
            ((Obj *) data_027e000c)->unk_0b = 0;
            return;
        }
        ((Obj *) data_027e000c)->unk_0b = 1;
    }
}
