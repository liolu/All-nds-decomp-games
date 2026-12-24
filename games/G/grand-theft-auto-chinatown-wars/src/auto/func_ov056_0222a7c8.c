/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02004c58();                   /* extern */
M2C_UNK func_02016cf0();              /* extern */
M2C_UNK func_020b8d74();                    /* extern */
M2C_UNK func_020be300();         /* extern */
s32 func_020be320();                       /* extern */
M2C_UNK func_020bf128();        /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov056_0222ba70;
extern M2C_UNK data_ov056_0222bf08;
extern M2C_UNK data_ov056_0222bf10;

void func_ov056_0222a7c8(s32 arg0) {
    s32 sp0[2];

    func_02016cf0(arg0, &data_ov056_0222bf08);
    func_02004c58(&data_ov056_0222bf10);
    if (func_020be320(&data_021ebfe9) == 6) {
        func_020be300(&data_021ebfe9, 0, 0);
    }
    func_020b8d74(arg0 + 0x26A4, 0x55);
    func_020b8d74(arg0 + 0x269C, 0x4F);
    func_020b8d74(arg0 + 0x2684, 0x17);
    func_020b8d74(arg0 + 0x268C, 0x13);
    func_020b8d74(arg0 + 0x2694, 0x43);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov056_0222ba70));
    func_020bf128(&data_021ebfe9, sp0);
    func_02002a58(sp0);
}
