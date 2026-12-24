/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02004c58();                   /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b8d74();                 /* extern */
s32 func_020c0524();                       /* extern */
M2C_UNK func_ov048_02227160();                /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov048_022277a8;
extern M2C_UNK data_ov048_02227d40;

void func_ov048_022270f0(void *arg0) {
    s32 sp0[2];

    M2C_FIELD(arg0, s32 *, 0x114) = func_020c0524(&data_021ebfe9);
    func_02004c58(&data_ov048_02227d40);
    func_ov048_02227160(arg0);
    func_020b8d74(arg0 + 0x31C, 0x39);
    if (M2C_FIELD(arg0, s32 *, 0x114) == 1) {
        func_020b8d74(arg0 + 0x324, 0x11);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov048_022277a8));
    func_020b61e8(&data_021ebfe2, 5, sp0);
    func_02002a58(sp0);
}
