/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020b7848();              /* extern */
M2C_UNK func_ov085_022243c4();        /* extern */
M2C_UNK func_ov085_022243d0();           /* extern */
M2C_UNK func_ov085_02224570();       /* extern */
M2C_UNK func_ov085_022245dc();     /* extern */
extern M2C_UNK data_ov085_02229b20;

void func_ov085_02224358(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r0;

    func_020b7848(sp8, arg0 + 0x7C);
    func_ov085_022243c4(arg0 + 0x1C, sp8);
    func_02016c74(sp8);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x6C);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_ov085_022243d0(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x70));
            break;
        case 1:
            func_ov085_02224570(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x70), M2C_FIELD(arg0, u8 *, 0x78));
            break;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov085_02229b20));
    func_ov085_022245dc(arg0 + 0x1C, sp0);
    func_02002a58(sp0);
}
