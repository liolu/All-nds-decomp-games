/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff8114();                             /* extern */
M2C_UNK func_0200873c();         /* extern */
M2C_UNK func_020087b8(); /* extern */
M2C_UNK func_0200895c();                   /* extern */
M2C_UNK func_02008ce8();              /* extern */
M2C_UNK func_02134284(); /* extern */
extern M2C_UNK data_02172240;
extern M2C_UNK data_02178a30;
extern M2C_UNK data_ov157_022385d4;
extern M2C_UNK data_ov157_022385e8;
extern M2C_UNK data_ov157_02238604;
extern M2C_UNK data_ov157_02238620;

void func_ov157_02235a18(void *arg0) {
    s32 sp8[4];
    s32 temp_r0_2;
    s32 temp_r5;
    u32 temp_r0;

    func_02008ce8(&data_02178a30, 0);
    func_0200895c(&data_02178a30);
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x104);
    switch (temp_r0) {
        case 0:
            func_020087b8(&data_02178a30, 1, 3, &data_ov157_022385d4, 0x20, 0x20);
            M2C_FIELD(arg0, u16 *, 0xAC) = 0x77U;
            M2C_FIELD(arg0, u16 *, 0xAE) = 0x17U;
            break;
        case 1:
            func_020087b8(&data_02178a30, 1, 3, &data_ov157_022385e8, 0x20, 0x20);
            M2C_FIELD(arg0, u16 *, 0xAC) = 0x78U;
            M2C_FIELD(arg0, u16 *, 0xAE) = 0x1FU;
            break;
        case 2:
            func_020087b8(&data_02178a30, 1, 3, &data_ov157_022385d4, 0x20, 0x20);
            M2C_FIELD(arg0, u16 *, 0xAC) = 0x77U;
            M2C_FIELD(arg0, u16 *, 0xAE) = 0x17U;
            break;
        case 3:
            func_020087b8(&data_02178a30, 1, 3, &data_ov157_02238604, 0x20, 0x20);
            M2C_FIELD(arg0, u16 *, 0xAC) = 0x76U;
            M2C_FIELD(arg0, u16 *, 0xAE) = 0x29U;
            break;
        case 4:
            func_020087b8(&data_02178a30, 1, 3, &data_ov157_02238620, 0x20, 0x20);
            M2C_FIELD(arg0, u16 *, 0xAC) = 0x73U;
            M2C_FIELD(arg0, u16 *, 0xAE) = 0x2EU;
            break;
    }
    func_0200873c(&data_02178a30, 1, 3);
    temp_r5                   = func_01ff8114(0);
    temp_r0_2                 = func_01ff8114(0x4000);
    M2C_FIELD(sp8, s32 *, 8)  = 0 - temp_r5;
    (*(s32 *) sp8)            = temp_r0_2;
    M2C_FIELD(sp8, s32 *, 12) = temp_r0_2;
    M2C_FIELD(sp8, s32 *, 4)  = temp_r5;
    func_02134284(&data_02172240, sp8, 0x20, 0x20, 0 - M2C_FIELD(arg0, u16 *, 0xAC), 0 - M2C_FIELD(arg0, u16 *, 0xAE));
}
