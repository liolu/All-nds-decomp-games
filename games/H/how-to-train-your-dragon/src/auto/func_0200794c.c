/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02007928();                                /* extern */
M2C_UNK func_020160a0();                    /* extern */
M2C_UNK func_020c7544();                         /* extern */
M2C_UNK func_020c77ec();                    /* extern */
M2C_UNK func_020c77f4();                         /* extern */
M2C_UNK func_020c78b8();                         /* extern */
M2C_UNK func_020c7958();                         /* extern */
M2C_UNK func_020c79c4();                         /* extern */
M2C_UNK func_020c7ad4();                         /* extern */
M2C_UNK func_020c7c10();                         /* extern */
M2C_UNK func_020c7c70();                         /* extern */
M2C_UNK func_020c7cb8();                         /* extern */
M2C_UNK func_020c7d08();                         /* extern */
M2C_UNK func_020c7ef8();                            /* extern */
M2C_UNK func_020c7f08();                            /* extern */
M2C_UNK func_020c7f18();                            /* extern */
M2C_UNK func_020c7f38();                            /* extern */
M2C_UNK func_020c7f58();                            /* extern */
M2C_UNK func_020c7f68();                            /* extern */
M2C_UNK func_020c7f78();                            /* extern */
M2C_UNK func_020c7f88();                            /* extern */
M2C_UNK func_020c7f98();                            /* extern */
M2C_UNK func_020c7fb8();                            /* extern */
M2C_UNK func_020c804c();                            /* extern */
M2C_UNK func_020c807c();                            /* extern */
extern M2C_UNK data_020fdc54;

void func_0200794c(void *arg0) {
    s32 temp_r0;

    M2C_FIELD(&data_020fdc54, s32 *, 4)    = (s32) M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(&data_020fdc54, s32 *, 8)    = (s32) M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(&data_020fdc54, s32 *, 0xC)  = (s32) M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(&data_020fdc54, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(&data_020fdc54, s32 *, 0x14) = (s32) M2C_FIELD(arg0, s32 *, 0x10);
    M2C_FIELD(&data_020fdc54, s32 *, 0x18) = (s32) M2C_FIELD(arg0, s32 *, 0x14);
    M2C_FIELD(&data_020fdc54, s32 *, 0x1C) = (s32) M2C_FIELD(arg0, s32 *, 0x18);
    M2C_FIELD(&data_020fdc54, s32 *, 0x20) = (s32) M2C_FIELD(arg0, s32 *, 0x1C);
    M2C_FIELD(&data_020fdc54, s32 *, 0x24) = (s32) M2C_FIELD(arg0, s32 *, 0x20);
    M2C_FIELD(&data_020fdc54, s32 *, 0x28) = (s32) M2C_FIELD(arg0, s32 *, 0x24);
    M2C_FIELD(&data_020fdc54, s32 *, 0x2C) = (s32) M2C_FIELD(arg0, s32 *, 0x28);
    func_020c7ef8();
    func_020c7f08();
    func_020c7f18();
    func_020c7f38();
    func_020c7f78();
    func_020c7f88();
    func_020c7f98();
    func_020c7fb8();
    func_020c7f58();
    func_020c7f68();
    temp_r0 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r0 != 0) {
        func_020c77ec(temp_r0, M2C_FIELD(arg0, s32 *, 0));
    } else {
        func_020c7544(M2C_FIELD(arg0, s32 *, 0));
    }
    func_020c77f4(M2C_FIELD(arg0, s32 *, 8));
    func_020c78b8(M2C_FIELD(arg0, s32 *, 0xC));
    func_020c7958(M2C_FIELD(arg0, s32 *, 0x10));
    func_020c7c10(M2C_FIELD(arg0, s32 *, 0x14));
    func_020c7c70(M2C_FIELD(arg0, s32 *, 0x18));
    func_020c7cb8(M2C_FIELD(arg0, s32 *, 0x1C));
    func_020c7d08(M2C_FIELD(arg0, s32 *, 0x20));
    func_020c79c4(M2C_FIELD(arg0, s32 *, 0x24));
    func_020c7ad4(M2C_FIELD(arg0, s32 *, 0x28));
    func_020c804c();
    func_020160a0(func_02007928(), 0);
    func_020c807c();
    func_020160a0(func_02007928(), 1);
}
