/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2864(); /* extern */
M2C_UNK func_020a28ec();                 /* extern */
M2C_UNK func_020a2908();           /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_ov071_02222a4c();                   /* extern */
M2C_UNK func_ov071_022236e0();                /* extern */
extern M2C_UNK data_ov071_022269b0;
extern M2C_UNK data_ov071_022269b8;

void func_ov071_02223654(void *arg0) {
    s32 sp10[2];

    func_ov071_02222a4c(arg0 + 0x210);
    M2C_FIELD(arg0, s8 *, 0xEC)   = 1;
    M2C_FIELD(arg0, s32 *, 0x280) = 0x708;
    func_020a2864(arg0 + 0x27C, 9, 0xB, 2, 0x60, arg0 + 0x280, 0, 0);
    func_020a28ec(arg0 + 0x27C, 1);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov071_022269b8));
    func_020a2908(arg0 + 0x27C, sp10);
    func_02002a58(sp10);
    func_ov071_022236e0(arg0 + 0x1F4);
    func_020af480(arg0, *(PAIR8 *) (&data_ov071_022269b0));
}
