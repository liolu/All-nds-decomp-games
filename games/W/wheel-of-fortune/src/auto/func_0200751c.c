/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020074f8();                                /* extern */
M2C_UNK func_02010d98();                    /* extern */
M2C_UNK func_020ab44c();                         /* extern */
M2C_UNK func_020ab6cc();                    /* extern */
M2C_UNK func_020ab6d4();                         /* extern */
M2C_UNK func_020ab78c();                         /* extern */
M2C_UNK func_020ab828();                         /* extern */
M2C_UNK func_020ab894();                         /* extern */
M2C_UNK func_020ab990();                         /* extern */
M2C_UNK func_020abaa0();                         /* extern */
M2C_UNK func_020abafc();                         /* extern */
M2C_UNK func_020abb40();                         /* extern */
M2C_UNK func_020abb90();                         /* extern */
M2C_UNK func_020abd80();                            /* extern */
M2C_UNK func_020abd90();                            /* extern */
M2C_UNK func_020abda0();                            /* extern */
M2C_UNK func_020abdc0();                            /* extern */
M2C_UNK func_020abde0();                            /* extern */
M2C_UNK func_020abdf0();                            /* extern */
M2C_UNK func_020abe00();                            /* extern */
M2C_UNK func_020abe10();                            /* extern */
M2C_UNK func_020abe20();                            /* extern */
M2C_UNK func_020abe40();                            /* extern */
M2C_UNK func_020abeec();                            /* extern */
M2C_UNK func_020abf1c();                            /* extern */
extern M2C_UNK data_020e6b90;

void func_0200751c(void *arg0) {
    s32 temp_r0;

    M2C_FIELD(&data_020e6b90, s32 *, 4)    = (s32) M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(&data_020e6b90, s32 *, 8)    = (s32) M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(&data_020e6b90, s32 *, 0xC)  = (s32) M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(&data_020e6b90, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(&data_020e6b90, s32 *, 0x14) = (s32) M2C_FIELD(arg0, s32 *, 0x10);
    M2C_FIELD(&data_020e6b90, s32 *, 0x18) = (s32) M2C_FIELD(arg0, s32 *, 0x14);
    M2C_FIELD(&data_020e6b90, s32 *, 0x1C) = (s32) M2C_FIELD(arg0, s32 *, 0x18);
    M2C_FIELD(&data_020e6b90, s32 *, 0x20) = (s32) M2C_FIELD(arg0, s32 *, 0x1C);
    M2C_FIELD(&data_020e6b90, s32 *, 0x24) = (s32) M2C_FIELD(arg0, s32 *, 0x20);
    M2C_FIELD(&data_020e6b90, s32 *, 0x28) = (s32) M2C_FIELD(arg0, s32 *, 0x24);
    M2C_FIELD(&data_020e6b90, s32 *, 0x2C) = (s32) M2C_FIELD(arg0, s32 *, 0x28);
    func_020abd80();
    func_020abd90();
    func_020abda0();
    func_020abdc0();
    func_020abe00();
    func_020abe10();
    func_020abe20();
    func_020abe40();
    func_020abde0();
    func_020abdf0();
    temp_r0 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r0 != 0) {
        func_020ab6cc(temp_r0, M2C_FIELD(arg0, s32 *, 0));
    } else {
        func_020ab44c(M2C_FIELD(arg0, s32 *, 0));
    }
    func_020ab6d4(M2C_FIELD(arg0, s32 *, 8));
    func_020ab78c(M2C_FIELD(arg0, s32 *, 0xC));
    func_020ab828(M2C_FIELD(arg0, s32 *, 0x10));
    func_020abaa0(M2C_FIELD(arg0, s32 *, 0x14));
    func_020abafc(M2C_FIELD(arg0, s32 *, 0x18));
    func_020abb40(M2C_FIELD(arg0, s32 *, 0x1C));
    func_020abb90(M2C_FIELD(arg0, s32 *, 0x20));
    func_020ab894(M2C_FIELD(arg0, s32 *, 0x24));
    func_020ab990(M2C_FIELD(arg0, s32 *, 0x28));
    func_020abeec();
    func_02010d98(func_020074f8(), 0);
    func_020abf1c();
    func_02010d98(func_020074f8(), 1);
}
