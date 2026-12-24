/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a719c();                    /* extern */
M2C_UNK func_020a71f4();                    /* extern */
M2C_UNK func_020a723c();                    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020abc14();           /* extern */
M2C_UNK func_020abf54();                    /* extern */
M2C_UNK func_020abffc();          /* extern */
M2C_UNK func_020ac2f0();                    /* extern */
M2C_UNK func_020ac300();                    /* extern */
M2C_UNK func_020ac40c();                    /* extern */
M2C_UNK func_020acb28();                    /* extern */
M2C_UNK func_020ace88();                 /* extern */
M2C_UNK func_020ad0b8();               /* extern */
M2C_UNK func_020ad15c();               /* extern */
M2C_UNK func_020ad208();                    /* extern */
M2C_UNK func_020ad218();                    /* extern */
M2C_UNK func_020b4538();   /* extern */
s32 func_ov088_02222d08();                       /* extern */
extern M2C_UNK data_021ebfe8;

void func_ov088_02227ac8(void *arg0) {
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020ac40c(arg0 + 0x1C, 0);
        func_020a719c(arg0 + 0x1C, 0);
        func_020acb28(arg0 + 0x1C, 1);
        func_020ad0b8(arg0 + 0x1C, 0x1C, 0x1C);
        func_020ac300(arg0 + 0x1C, 0);
        func_020abf54(arg0 + 0x1C, 0x32);
        func_020a723c(arg0 + 0x1C, 2);
        func_020ad15c(arg0 + 0x1C, 0, 0xB);
        func_020abffc(arg0 + 0x1C, 8, -1, 0);
        func_020ac2f0(arg0 + 0x1C, func_ov088_02222d08(0x28));
        func_020ad218(arg0 + 0x1C, 0x14);
        func_020ad208(arg0 + 0x1C, 0x32);
        func_020a71f4(arg0 + 0x1C, 0);
        M2C_FIELD(arg0, s32 *, 0x104) = 0;
        M2C_FIELD(arg0, s32 *, 0x108) = 0;
        func_020ace88(arg0 + 0x1C, 6);
        func_020ace88(arg0 + 0x1C, 0x13);
        func_020abc14(sp0, arg0 + 0x1C);
        func_020b4538(&data_021ebfe8, sp0, 0);
        func_02016c68(sp0);
    }
}
