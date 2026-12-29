/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x93];
    u8 unk_93;
    u8 unk_94[0x4];
    s8 unk_98;
    u8 unk_99[0x8];
    u8 unk_a1;
    u8 unk_a2[0x1d];
    u8 unk_bf;
} Obj;

void func_02047ff0();
s32 func_02047eb0(); /* extern */
M2C_UNK func_020b3a24();               /* extern */

void func_02048514(void) {
    u8 temp_r1;

    temp_r1 = ((Obj *) data_027e000c)->unk_93;
    switch (temp_r1) {                              /* irregular */
        case 0:
            if (func_02047eb0(data_027e000c, 0, 0x1000, 7) != 0) {
                func_020b3a24(&data_0213db04, ((Obj *) data_027e000c)->unk_bf);
                ((Obj *) data_027e000c)->unk_93 = (u8) (((Obj *) data_027e000c)->unk_93 + 1);
                ((Obj *) data_027e000c)->unk_98 = 0;
                ((Obj *) data_027e000c)->unk_a1 = 0xFU;
                func_02047ff0(data_027e000c, (s32) ((Obj *) data_027e000c)->unk_a1, 0);
                return;
            }
            return;
        case 1:
            if (func_02047eb0(data_027e000c, 0, 0x1000, 7) != 0) {
                ((Obj *) data_027e000c)->unk_93 = (u8) (((Obj *) data_027e000c)->unk_93 + 1);
                func_020b3a24(&data_0213db04, ((Obj *) data_027e000c)->unk_bf);
                func_02047ff0(data_027e000c, (s32) ((Obj *) data_027e000c)->unk_a1, 0);
            }
            break;
    }
}
