/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a7790();   /* extern */
M2C_UNK func_020ace18();        /* extern */
s32 func_ov103_02229ccc();                       /* extern */
M2C_UNK func_ov103_02229f10();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov103_0222e2b8;
extern M2C_UNK data_ov103_0222e2c0;

void func_ov103_02229f20(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov103_0222e2c0));
    func_020ace18(&data_021ec67c, sp8);
    func_02002a58(sp8);
    if (func_ov103_02229ccc(arg0 + 0x260) != 0) {
        func_ov103_02229f10(arg0);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov103_0222e2b8));
    func_020a7790(&data_021ec67c, arg0 + 0x1E0, sp0);
    func_02002a58(sp0);
}
