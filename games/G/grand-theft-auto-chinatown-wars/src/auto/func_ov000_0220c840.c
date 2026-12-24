/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016cf0();           /* extern */
M2C_UNK func_020a4e64(); /* extern */
M2C_UNK func_020a7b38();        /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov000_0220c8c8(); /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov000_02214ff8;
extern M2C_UNK data_ov000_02216354;
extern M2C_UNK data_ov000_02217140;

void func_ov000_0220c840(void *arg0) {
    s32 sp1C[1];
    s32 sp14[2];
    s32 sp10[1];
    s32 spC[1];
    s32 sp4[2];

    func_02016cf0(arg0, &data_ov000_02217140);
    M2C_FIELD(arg0, s32 *, 0x30) = -1;
    M2C_FIELD(arg0, s8 *, 0x41)  = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    func_02001970(sp10, 0x32000);
    func_02001970(spC, 0x14CC);
    func_020a4e64(sp14, sp10, spC);
    func_020a7b38(sp1C, sp14);
    func_ov000_0220c8c8(arg0 + 0x48, &data_ov000_02214ff8, 0x1E, sp1C, 0);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov000_02216354));
    func_020b61e8(&data_021ebfe2, 0x3C, sp4);
    func_02002a58(sp4);
}
