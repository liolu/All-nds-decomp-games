/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001960();                    /* extern */
M2C_UNK func_02016cbc();                    /* extern */
M2C_UNK func_020abf44();              /* extern */
M2C_UNK func_020ada7c();         /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b01d8();                         /* extern */
M2C_UNK func_ov014_02224570();        /* extern */
s32 func_ov014_02225ddc();                 /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov014_02227940;
extern M2C_UNK data_ov014_0222802c;

void func_ov014_02225d60(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    func_020b01d8(arg0 + 0x1F8);
    func_02016cbc(arg0 + 0x1D0, arg2);
    func_02016cbc(arg0 + 0x1D8, arg4);
    func_02016cbc(arg0 + 0x1E0, arg3);
    func_02001960(arg0 + 0x1F0, arg5);
    M2C_FIELD(arg0, s32 *, 0x4C) = func_ov014_02225ddc(&data_ov014_0222802c);
    func_ov014_02224570(&data_ov014_0222802c, 1);
    func_020abf44(&data_021ec67c, 0);
    func_020ada7c(&data_021ec67c, 0, 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov014_02227940));
}
