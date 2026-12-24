/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02131428();                            /* extern */
M2C_UNK func_021315b8();                      /* extern */
M2C_UNK func_02131d90();                 /* extern */
M2C_UNK func_02132674();                         /* extern */
s32 func_ov001_0221463c(); /* extern */
void *func_ov001_022157c4();                /* extern */
s32 func_ov001_022164d8();  /* extern */
extern M2C_UNK data_ov001_0221a670;
extern void *data_ov001_0221d928;
extern M2C_UNK func_ov001_022112e8;

void func_ov001_0221120c(void) {
    M2C_UNK sp0;

    data_ov001_0221d928                         = func_ov001_022157c4(0xA0, 4);
    M2C_FIELD(data_ov001_0221d928, s32 *, 0x98) = func_ov001_0221463c(&data_ov001_0221a670, &sp0, 0x20);
    func_02131428();
    func_02131d90(data_ov001_0221d928, M2C_FIELD(data_ov001_0221d928, s32 *, 0x98));
    func_02132674(0);
    func_021315b8(data_ov001_0221d928 + 0x94);
    M2C_FIELD(data_ov001_0221d928, s32 *, 0x9C) = func_ov001_022164d8(0, &func_ov001_022112e8, 0, 0xC8);
}
