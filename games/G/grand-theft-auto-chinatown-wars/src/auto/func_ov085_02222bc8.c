/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a6b2c();              /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a6f74();                    /* extern */
M2C_UNK func_020a7514();              /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020abd84();               /* extern */
M2C_UNK func_020ac40c();                    /* extern */
M2C_UNK func_020ad0b8();               /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020bceb8(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov085_02229fd0;

void func_ov085_02222bc8(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    func_020bceb8(sp8, &data_021ebfe9, 0x13, 0);
    func_020abc28(arg0 + 0x1C, sp8);
    func_02016c68(sp8);
    func_020ac40c(arg0 + 0x1C, 0);
    func_020abd84(arg0 + 0x1C, arg0 + 0x24, 1);
    func_020a6f74(arg0 + 0x1C, 1);
    func_020a6b2c(sp0, arg0 + 0x40);
    func_020a7514(arg0 + 0x1C, sp0);
    func_020a6bcc(sp0);
    func_020ad0b8(arg0 + 0x1C, 0x1B, 0x1B);
    func_020af480(arg0, *(PAIR8 *) (&data_ov085_02229fd0));
}
