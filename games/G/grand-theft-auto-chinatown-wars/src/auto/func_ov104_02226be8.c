/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_ov104_02226160();                   /* extern */
M2C_UNK func_ov104_02226354();        /* extern */
M2C_UNK func_ov104_02226c34(); /* extern */
extern M2C_UNK data_ov104_0222bb30;

void func_ov104_02226be8(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_ov104_02226160(arg0 + 0x37F4);
    func_ov104_02226354(sp8, arg0 + 0x130);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov104_0222bb30));
    func_ov104_02226c34(arg0 + 0x88, sp8, sp0);
    func_02002a58(sp0);
    func_02016c74(sp8);
}
