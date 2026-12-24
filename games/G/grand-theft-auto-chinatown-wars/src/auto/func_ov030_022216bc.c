/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a2930();                          /* extern */
M2C_UNK func_020a83d0();         /* extern */
s32 func_020b3e6c();                  /* extern */
M2C_UNK func_020c0dc4();                   /* extern */
s32 func_ov030_02221770();                    /* extern */
M2C_UNK func_ov030_022217b8();      /* extern */
M2C_UNK func_ov030_0222180c();                /* extern */
s32 func_ov030_0222262c();               /* extern */
M2C_UNK func_ov030_02222680();           /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ebff0;
extern M2C_UNK data_021ec7a8;

void func_ov030_022216bc(void *arg0) {
    s32 temp_r4;

    if (M2C_FIELD(arg0, u8 *, 0xB8C) == 0) {
        M2C_FIELD(arg0, s32 *, 0xBD4) = 0;
        M2C_FIELD(arg0, u8 *, 0xB8C)  = 1U;
        func_ov030_02222680(arg0, func_020a2930(arg0 + 0xBAC));
        temp_r4 = func_ov030_0222262c(arg0, func_020a2930(arg0 + 0xBAC));
        if (func_ov030_02221770(arg0) != 0) {
            M2C_FIELD(arg0, s32 *, 0xBD4) = 0x4D2;
            if (temp_r4 != func_020b3e6c(&data_021ebff0, M2C_FIELD(arg0, s32 *, 0x24))) {
                M2C_FIELD(arg0, s8 *, 0xCD1) = 1;
                func_ov030_022217b8(arg0, temp_r4, func_020b3e6c(&data_021ebff0, M2C_FIELD(arg0, s32 *, 0x24)));
                func_020a83d0(&data_021ec7a8, M2C_FIELD(arg0, s32 *, 0x24), temp_r4);
            }
            if (M2C_FIELD(arg0, u8 *, 0xB99) != 0) {
                func_020c0dc4(&data_021ebfe9);
            }
        }
        func_ov030_0222180c(arg0);
    }
}
