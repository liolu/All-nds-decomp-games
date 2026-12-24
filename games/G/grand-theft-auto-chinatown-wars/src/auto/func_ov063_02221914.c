/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001c54();              /* extern */
M2C_UNK func_020a6cf8();              /* extern */
M2C_UNK func_020a6e68();   /* extern */
M2C_UNK func_020abc28();                    /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b785c();                    /* extern */
M2C_UNK func_ov063_02221980();                /* extern */
extern M2C_UNK data_ov063_0222ebc8;

void func_ov063_02221914(void *arg0, s32 arg1, s32 arg2, M2C_UNK *arg3, s32 arg4) {
    s32 spC[3];
    s32 sp0[3];

    func_020b785c(arg0 + 0x28, arg2);
    func_020abc28(arg0 + 0x48, arg1);
    func_020a6cf8(spC, arg1);
    func_02001c54(arg0 + 0x1C, spC);
    func_02001c54(arg0 + 0x3C, arg3);
    func_020a6e68(sp0, arg0 + 0x28, arg3);
    func_02001c54(arg0 + 0x30, sp0);
    M2C_FIELD(arg0, s32 *, 0x58) = arg4;
    func_ov063_02221980(arg0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov063_0222ebc8));
}
