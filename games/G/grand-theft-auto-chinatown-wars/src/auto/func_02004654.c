/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200100c();                   /* extern */
M2C_UNK func_02001390();                   /* extern */
M2C_UNK func_020017bc();                   /* extern */
s32 func_020045b8();                       /* extern */
M2C_UNK func_020045e4();                   /* extern */
M2C_UNK func_020046dc();                         /* extern */
M2C_UNK func_0200de64();                   /* extern */
s32 func_0200df34();                       /* extern */
s32 func_0200df90();                       /* extern */
M2C_UNK func_0200e148();                   /* extern */
M2C_UNK func_0200e64c();                   /* extern */
M2C_UNK func_0200ea70();                   /* extern */
s32 func_02098ed8();                       /* extern */
extern M2C_UNK data_021726e0;
extern M2C_UNK data_021753b0;
extern M2C_UNK data_027e00c4;
extern M2C_UNK data_027e0130;
extern M2C_UNK data_027e019c;
extern M2C_UNK data_027e0954;

void func_02004654(s32 arg0) {
    s32 sp0;

    sp0 = arg0;
    func_0200100c(&data_027e0130);
    func_02001390(&data_027e0130);
    do {

    } while (func_0200df34(&data_027e00c4) != 0);
    do {

    } while (func_02098ed8(&data_027e0954) != 0);
    func_0200ea70(&data_027e019c);
    do {
    loop_5:
        func_020045e4(&data_021726e0);
        func_0200e64c(&data_027e019c);
        func_0200e148(&data_021753b0);
        func_0200de64(&data_027e00c4);
        if (func_020045b8(&data_021726e0) != 0) {
            goto loop_5;
        }
    } while (func_0200df90(&data_027e00c4) != 0);
    func_020017bc(&data_027e0130);
    func_020046dc(sp0);
}
