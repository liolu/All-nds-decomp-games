/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02007a5c();                                /* extern */
M2C_UNK func_0201d444();                    /* extern */
M2C_UNK func_020e865c();                         /* extern */
M2C_UNK func_020e88dc();                    /* extern */
M2C_UNK func_020e88e4();                         /* extern */
M2C_UNK func_020e899c();                         /* extern */
M2C_UNK func_020e8a38();                         /* extern */
M2C_UNK func_020e8aa4();                         /* extern */
M2C_UNK func_020e8ba0();                         /* extern */
M2C_UNK func_020e8cb0();                         /* extern */
M2C_UNK func_020e8d0c();                         /* extern */
M2C_UNK func_020e8d50();                         /* extern */
M2C_UNK func_020e8da0();                         /* extern */
M2C_UNK func_020e8f90();                            /* extern */
M2C_UNK func_020e8fa0();                            /* extern */
M2C_UNK func_020e8fb0();                            /* extern */
M2C_UNK func_020e8fd0();                            /* extern */
M2C_UNK func_020e8ff0();                            /* extern */
M2C_UNK func_020e9000();                            /* extern */
M2C_UNK func_020e9010();                            /* extern */
M2C_UNK func_020e9020();                            /* extern */
M2C_UNK func_020e9030();                            /* extern */
M2C_UNK func_020e9050();                            /* extern */
M2C_UNK func_020e90fc();                            /* extern */
M2C_UNK func_020e912c();                            /* extern */
extern M2C_UNK data_0213bb70;

void func_02007a80(void *arg0) {
    s32 temp_r0;

    M2C_FIELD(&data_0213bb70, s32 *, 4)    = (s32) M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(&data_0213bb70, s32 *, 8)    = (s32) M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(&data_0213bb70, s32 *, 0xC)  = (s32) M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(&data_0213bb70, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(&data_0213bb70, s32 *, 0x14) = (s32) M2C_FIELD(arg0, s32 *, 0x10);
    M2C_FIELD(&data_0213bb70, s32 *, 0x18) = (s32) M2C_FIELD(arg0, s32 *, 0x14);
    M2C_FIELD(&data_0213bb70, s32 *, 0x1C) = (s32) M2C_FIELD(arg0, s32 *, 0x18);
    M2C_FIELD(&data_0213bb70, s32 *, 0x20) = (s32) M2C_FIELD(arg0, s32 *, 0x1C);
    M2C_FIELD(&data_0213bb70, s32 *, 0x24) = (s32) M2C_FIELD(arg0, s32 *, 0x20);
    M2C_FIELD(&data_0213bb70, s32 *, 0x28) = (s32) M2C_FIELD(arg0, s32 *, 0x24);
    M2C_FIELD(&data_0213bb70, s32 *, 0x2C) = (s32) M2C_FIELD(arg0, s32 *, 0x28);
    func_020e8f90();
    func_020e8fa0();
    func_020e8fb0();
    func_020e8fd0();
    func_020e9010();
    func_020e9020();
    func_020e9030();
    func_020e9050();
    func_020e8ff0();
    func_020e9000();
    temp_r0 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r0 != 0) {
        func_020e88dc(temp_r0, M2C_FIELD(arg0, s32 *, 0));
    } else {
        func_020e865c(M2C_FIELD(arg0, s32 *, 0));
    }
    func_020e88e4(M2C_FIELD(arg0, s32 *, 8));
    func_020e899c(M2C_FIELD(arg0, s32 *, 0xC));
    func_020e8a38(M2C_FIELD(arg0, s32 *, 0x10));
    func_020e8cb0(M2C_FIELD(arg0, s32 *, 0x14));
    func_020e8d0c(M2C_FIELD(arg0, s32 *, 0x18));
    func_020e8d50(M2C_FIELD(arg0, s32 *, 0x1C));
    func_020e8da0(M2C_FIELD(arg0, s32 *, 0x20));
    func_020e8aa4(M2C_FIELD(arg0, s32 *, 0x24));
    func_020e8ba0(M2C_FIELD(arg0, s32 *, 0x28));
    func_020e90fc();
    func_0201d444(func_02007a5c(), 0);
    func_020e912c();
    func_0201d444(func_02007a5c(), 1);
}
