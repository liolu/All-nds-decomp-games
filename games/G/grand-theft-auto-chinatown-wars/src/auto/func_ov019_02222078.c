/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2eb0();         /* extern */
M2C_UNK func_020ada7c();         /* extern */
M2C_UNK func_020adaa8();         /* extern */
M2C_UNK func_020ade9c();              /* extern */
M2C_UNK func_ov019_0222202c();                /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov019_02224e10;

void func_ov019_02222078(void *arg0) {
    s32 sp0[2];

    func_020ade9c(&data_021ec67c, 1);
    func_020ada7c(&data_021ec67c, 0, 1);
    func_020adaa8(&data_021ec67c, 1, 1);
    if (M2C_FIELD(arg0, u8 *, 0x2D) != 0) {
        func_ov019_0222202c(arg0);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov019_02224e10));
    func_020a2eb0(sp0, 0xF, 1);
    func_02002a58(sp0);
}
