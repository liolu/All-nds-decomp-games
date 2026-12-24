/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001ff8();              /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020a719c();              /* extern */
M2C_UNK func_020ac40c();              /* extern */
M2C_UNK func_020ad15c();         /* extern */
M2C_UNK func_ov058_02222acc();       /* extern */
M2C_UNK func_ov058_02225814();     /* extern */
M2C_UNK func_ov058_02228134(); /* extern */
M2C_UNK func_ov058_022285ac();           /* extern */
M2C_UNK func_ov058_022285b8();            /* extern */

void func_ov058_02229dc8(void *arg0) {
    s32 sp38[3];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];

    func_02001ff8(sp38, arg0 + 0xBC);
    func_ov058_02228134(arg0 + 0x1C, 8, sp38, M2C_FIELD(arg0, s32 *, 0xC8), 0);
    func_ov058_02222acc(arg0 + 0x1C, M2C_FIELD(arg0, u8 *, 0xCC), 1);
    func_ov058_02225814(sp30, arg0 + 0x1C);
    func_020a7004(sp30, 0, 0, 0, 0, 0, 1, 0, 0, 0);
    func_02016c68(sp30);
    func_ov058_02225814(sp28, arg0 + 0x1C);
    func_020a719c(sp28, 0);
    func_02016c68(sp28);
    func_ov058_022285ac(arg0 + 0x1C, 0);
    func_ov058_02225814(sp20, arg0 + 0x1C);
    func_020ad15c(sp20, 0, 0xB);
    func_02016c68(sp20);
    func_ov058_02225814(sp18, arg0 + 0x1C);
    func_020ac40c(sp18, 0);
    func_02016c68(sp18);
    func_ov058_022285b8(arg0 + 0x1C, M2C_FIELD(arg0, u8 *, 0xCD));
}
