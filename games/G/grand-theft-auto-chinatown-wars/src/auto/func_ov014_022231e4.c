/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020170a4();                         /* extern */
M2C_UNK func_020a53b4();           /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b7848();           /* extern */
M2C_UNK func_ov014_0222326c(); /* extern */
M2C_UNK func_ov014_022232d0();                /* extern */
extern M2C_UNK data_ov014_02227ad8;
extern M2C_UNK data_ov014_02227ae0;
extern M2C_UNK data_ov014_02227ae8;

void func_ov014_022231e4(void *arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if (M2C_FIELD(arg0, u8 *, 0xA4) != 0) {
        func_020b7848(sp10, arg0 + 0x1C);
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov014_02227ae8));
        func_ov014_0222326c(arg0 + 0x148, sp10, sp8);
        func_02002a58(sp8);
        func_02016c74(sp10);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov014_02227ae0));
    func_020a53b4(arg0 + 0x178, sp0);
    func_02002a58(sp0);
    func_020170a4(0);
    func_ov014_022232d0(arg0 + 0x114);
    func_020af480(arg0, *(PAIR8 *) (&data_ov014_02227ad8));
}
