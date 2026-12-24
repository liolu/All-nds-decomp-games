/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004c58();                   /* extern */
M2C_UNK func_02016cf0();           /* extern */
M2C_UNK func_020a842c();                   /* extern */
s32 func_020c0524();                       /* extern */
M2C_UNK func_ov024_02223904();        /* extern */
M2C_UNK func_ov024_02223aec();                /* extern */
M2C_UNK func_ov024_02223de4();                /* extern */
M2C_UNK func_ov024_022252bc();                /* extern */
M2C_UNK func_ov024_02225608();                /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02217fe0;
extern M2C_UNK data_ov024_022266e8;
extern M2C_UNK data_ov024_022266f0;

void func_ov024_02225254(void *arg0) {
    func_02016cf0(arg0, &data_ov024_022266e8);
    func_02004c58(&data_ov024_022266f0);
    func_ov024_022252bc(arg0);
    func_020a842c(&data_021ec7a8);
    func_ov024_02223904(&data_ov000_02217fe0, 1);
    M2C_FIELD(arg0, s32 *, 0x1C)  = func_020c0524(&data_021ebfe9);
    M2C_FIELD(arg0, s8 *, 0x108)  = 0;
    M2C_FIELD(arg0, s8 *, 0x109)  = 0;
    M2C_FIELD(arg0, s32 *, 0x900) = 0;
    func_ov024_02225608(arg0);
    func_ov024_02223de4(arg0);
    func_ov024_02223aec(arg0);
}
