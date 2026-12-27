#include "m2c.h"

M2C_UNK func_01ff80c4();                 /* extern */
M2C_UNK func_01ff83b0();             /* extern */
M2C_UNK func_0200a82c();                         /* extern */
s32 func_0200abdc();       /* extern */
M2C_UNK func_0200cd90();                     /* extern */
M2C_UNK func_020bde1c();           /* extern */
M2C_UNK func_020bdf78();           /* extern */
extern M2C_UNK data_021506ec;
extern M2C_UNK data_02150708;
extern M2C_UNK data_02150724;
extern void *data_0227254c;

void func_020a60b4(void) {
    s32 sp0;
    s32 temp_r0;
    s32 temp_r0_2;

    func_0200cd90(0);
    temp_r0 = func_0200abdc(&data_021506ec, 0x1C, &sp0);
    func_020bdf78(temp_r0, 0, sp0);
    func_0200a82c(temp_r0);
    temp_r0_2 = func_0200abdc(&data_02150708, 0x1D, &sp0);
    func_020bde1c(temp_r0_2, 0, sp0);
    func_0200a82c(temp_r0_2);
    if (M2C_FIELD(data_0227254c, s32 *, 0x64) == 0) {
        M2C_FIELD(data_0227254c, s32 *, 0x64) = func_0200abdc(&data_02150724, 0x1E, &sp0);
        func_01ff80c4(data_0227254c + 0x3C, M2C_FIELD(data_0227254c, s32 *, 0x64));
        func_01ff83b0(data_0227254c + 0x3C, 0);
    }
    func_0200cd90(1);
}
