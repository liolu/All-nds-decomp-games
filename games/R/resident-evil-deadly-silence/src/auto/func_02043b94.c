/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x90];
    s8 unk_90;
    s8 unk_91;
    s8 unk_92;
    u8 unk_93;
    u8 unk_94[0x4];
    s8 unk_98;
    u8 unk_99[0x8];
    u8 unk_a1;
    u8 unk_a2;
    s8 unk_a3;
} Obj;

void func_02047ff0();
s32 func_02047eb0(); /* extern */

void func_02043b94(void) {
    if (((Obj *) data_027e000c)->unk_93 == 0) {
        ((Obj *) data_027e000c)->unk_93 = 1U;
        ((Obj *) data_027e000c)->unk_a2 = 0U;
        ((Obj *) data_027e000c)->unk_a3 = 0;
        ((Obj *) data_027e000c)->unk_98 = 0x1F;
        ((Obj *) data_027e000c)->unk_a1 = 0xCU;
        func_02047ff0(data_027e000c, (s32) ((Obj *) data_027e000c)->unk_a1, 0);
    }
    if (((u32) ((Obj *) data_027e000c)->unk_a2 > 0x28U) && ((s32) data_0212cb68 < 0x2328)) {
        data_0212cb68 += 0x3E8;
    }
    if (func_02047eb0(data_027e000c, 0, 0x80, 5) != 0) {
        ((Obj *) data_027e000c)->unk_90 = 1;
        ((Obj *) data_027e000c)->unk_91 = 1;
        ((Obj *) data_027e000c)->unk_92 = 0xA;
        ((Obj *) data_027e000c)->unk_93 = 0U;
    }
}
