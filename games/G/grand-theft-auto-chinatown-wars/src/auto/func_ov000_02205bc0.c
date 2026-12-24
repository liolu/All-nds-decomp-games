/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a74d8();                          /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020acb28();                    /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b7848();              /* extern */
M2C_UNK func_020b785c();                    /* extern */
M2C_UNK func_020bcec4(); /* extern */
M2C_UNK func_ov000_02205c4c();           /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov000_0221645c;

s32 func_ov000_02205bc0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp14[2];
    s32 spC[2];

    func_020b785c(arg0 + 0x24, arg2);
    func_020b7848(sp14, arg0 + 0x24);
    func_020bcec4(spC, &data_021ebfe9, arg1, sp14, arg3, 0, 0);
    func_020abc28(arg0 + 0x1C, spC);
    func_02016c68(spC);
    func_02016c74(sp14);
    func_020acb28(arg0 + 0x1C, 1);
    func_ov000_02205c4c(arg0, 0x78);
    M2C_FIELD(arg0, s8 *, 0x30) = 0;
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov000_0221645c));
        return 1;
    }
    return 0;
}
