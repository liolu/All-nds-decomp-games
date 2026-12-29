/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x9];
    u8 unk_09;
} Unk1;

typedef struct {
    u8 unk_00[0x3];
    u8 unk_03;
    u8 unk_04[0xe];
    u8 unk_12;
} Obj;

void *func_0205568c(void *, u8);                    /* extern */
M2C_UNK func_020b2b28(u8);                          /* extern */
s32 func_020b3820(void *);                          /* extern */

s32 func_020b2c04(void) {
    Unk1 *temp_r0;
    Obj *temp_r4;

    temp_r4       = (Obj *) ((void *) data_0213daa8);
    data_0213daa8 = (s32) ((u8 *) temp_r4 + 0x16);
    if ((temp_r4->unk_03 == 0xFF) || (func_020b3820(temp_r4) == 0)) {
        temp_r0       = (Unk1 *) (func_0205568c(temp_r4, (u8) (temp_r4->unk_12 & 0xF)));
        data_027e000c = temp_r0;
        func_020b2b28(temp_r0->unk_09);
    }
    return 1;
}
