/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a83f8(); /* extern */
s32 func_020aac74();                             /* extern */
M2C_UNK func_020aadbc();         /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov036_022279d8;
extern M2C_UNK data_ov036_022279e0;

void func_ov036_022233a4(s32 arg0) {
    s32 sp14[2];
    s32 spC[2];

    func_020a83f8(&data_021ec7a8, 0x4CA, 0, 0, 1, 1, 0);
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov036_022279e0));
    func_020aadbc(func_020aac74(0), 0x27, sp14);
    func_02002a58(sp14);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov036_022279d8));
    func_020aadbc(func_020aac74(0), 0x21, spC);
    func_02002a58(spC);
}
