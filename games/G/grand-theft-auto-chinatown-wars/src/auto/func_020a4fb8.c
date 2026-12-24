/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a1988();                         /* extern */
s32 func_020a1a48();                                /* extern */
M2C_UNK func_020a4e98(); /* extern */
s32 func_020aac74();                             /* extern */
M2C_UNK func_020aadbc();         /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_02161e48;
extern M2C_UNK data_021620d0;
extern M2C_UNK data_02162398;
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov000_02217fe0;

void func_020a4fb8(s32 arg0) {
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];

    func_020a1988(0);
    if (func_020a1a48() != 0) {
        func_01fff558(sp14, arg0, *(PAIR8 *) (&data_02161e48));
        func_020b61e8(&data_021ebfe2, 0xA, sp14);
        func_02002a58(sp14);
        return;
    }
    func_020a4e98(&data_ov000_02217fe0, 0x2FB, 1, 0x96, 1);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_02162398));
    func_020aadbc(func_020aac74(0), 0x21, spC);
    func_02002a58(spC);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_021620d0));
    func_020b61e8(&data_021ebfe2, 0x78, sp4);
    func_02002a58(sp4);
}
