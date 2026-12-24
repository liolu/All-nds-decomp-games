/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a75c0();           /* extern */
M2C_UNK func_020a77b0();           /* extern */
M2C_UNK func_020b8bb8();           /* extern */
s32 func_ov090_02222f18();                          /* extern */
M2C_UNK func_ov090_02225280();     /* extern */
extern M2C_UNK data_ov090_02227ba8;
extern M2C_UNK data_ov090_02227bb0;
extern M2C_UNK data_ov090_02227bb8;
extern M2C_UNK data_ov090_02227bc0;

void func_ov090_022266e0(void *arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if (func_ov090_02222f18() != 0) {
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov090_02227bc0));
        func_020a75c0(arg0 + 0x1C, sp18);
        func_02002a58(sp18);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov090_02227bb8));
        func_020a77b0(arg0 + 0x1C, sp10);
        func_02002a58(sp10);
        if (M2C_FIELD(arg0, u8 *, 0xDC) == 0) {
            func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov090_02227bb0));
            func_020b8bb8(arg0 + 0x1C, sp8);
            func_02002a58(sp8);
        }
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov090_02227ba8));
    func_ov090_02225280(arg0 + 0xEC, sp0);
    func_02002a58(sp0);
}
