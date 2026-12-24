/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02053338();              /* extern */
M2C_UNK func_02062324();              /* extern */
M2C_UNK func_020626a4();              /* extern */
void *func_0206a9a4();                              /* extern */
s32 func_020abf24();                       /* extern */
M2C_UNK func_020ada7c();         /* extern */
M2C_UNK func_020ade9c();              /* extern */
M2C_UNK func_020be378();    /* extern */
M2C_UNK func_020c05b4();              /* extern */
M2C_UNK func_020fb744();                      /* extern */
M2C_UNK func_020fbf14();                      /* extern */
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021e1a48;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

void func_020fbe14(void *arg0) {
    func_020be378(&data_021ebfe9, 0, 4, 0);
    func_020c05b4(&data_021ebfe9, 0);
    M2C_FIELD(arg0, s8 *, 0x14) = 0;
    func_020ada7c(&data_021ec67c, 0, 1);
    if (func_020abf24(&data_021ec67c) > 0) {
        func_020ade9c(&data_021ec67c, 1);
    }
    func_020fbf14(arg0);
    func_020626a4(&data_021e1a48, 0);
    func_020fb744(arg0);
    M2C_FIELD(arg0, s8 *, 0x18)            = 0;
    M2C_FIELD(func_0206a9a4(), s8 *, 0x29) = 0;
    func_02053338(&data_021e1a3c, 3);
    func_02062324(&data_021e1a48, 0);
}
