/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001c54();                    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016cbc();                    /* extern */
M2C_UNK func_020b8d74();                    /* extern */
M2C_UNK func_020bf128();        /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov044_02225530;

void func_ov044_02224048(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 sp0[2];

    func_02016cbc(arg0 + 0x40, arg3);
    func_02016cbc(arg0 + 0x48, arg4);
    func_02016cbc(arg0 + 0x50, arg5);
    func_02001c54(arg0 + 0x58, arg2);
    func_020b8d74(arg0 + 0x1C, arg1);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov044_02225530));
    func_020bf128(&data_021ebfe9, sp0);
    func_02002a58(sp0);
}
