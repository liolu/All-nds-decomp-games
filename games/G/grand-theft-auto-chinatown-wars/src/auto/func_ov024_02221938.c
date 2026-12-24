/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a1988();                             /* extern */
s32 func_020a2334();                   /* extern */
s32 func_020aac74();                             /* extern */
M2C_UNK func_020aadbc();         /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov024_022265d0;
extern M2C_UNK data_ov024_022265d8;
extern M2C_UNK data_ov024_022265e0;

void func_ov024_02221938(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if (func_020a2334(func_020a1988(0), 1, 0) != 0) {
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov024_022265e0));
        func_020b61e8(&data_021ebfe2, 5, sp10);
        func_02002a58(sp10);
    } else {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov024_022265d8));
        func_020aadbc(func_020aac74(0), 0x26, sp8);
        func_02002a58(sp8);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov024_022265d0));
    func_020aadbc(func_020aac74(0), 0x27, sp0);
    func_02002a58(sp0);
}
