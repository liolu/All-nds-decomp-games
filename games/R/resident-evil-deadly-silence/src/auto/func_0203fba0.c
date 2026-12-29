/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x18];
    s32 unk_18;
} Unk1;

typedef struct {
    u8 unk_00[0x92];
    u8 unk_92;
} Obj;

void func_0203ecc4();
M2C_UNK func_01ff8078(); /* extern */
M2C_UNK func_02091514();            /* extern */
M2C_UNK func_0209fc68(); /* extern */

void func_0203fba0(void) {
    s32 sp0[9];
    s32 temp_r1;

    if (((Obj *) data_027e000c)->unk_92 == 0) {
        func_0203ecc4();
    }
    func_0209fc68(data_027e000c, 0, &data_027e0148, &data_027e003c);
    func_01ff8078(&data_027e0148, &data_027e003c, sp0);
    temp_r1       = (((Unk1 *) sp0)->unk_18 >> 4) + 0x190;
    data_027e0000 = temp_r1;
    if (temp_r1 < 0) {
        data_027e0000 = 0xC8;
    }
    func_02091514(data_027e000c + 0x54, data_027e0000, data_027e0000 + 0x12C);
}
