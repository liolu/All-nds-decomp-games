#include "m2c.h"

M2C_UNK func_02005f30();          /* extern */
M2C_UNK func_0200792c();                   /* extern */
M2C_UNK func_02007a44();          /* extern */
M2C_UNK func_020502a8(); /* extern */
M2C_UNK func_02081c20();          /* extern */
M2C_UNK func_020893b4(); /* extern */
extern M2C_UNK data_020fde94;
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_020ffd7c;
extern M2C_UNK data_0210bc88;

s32 func_02024744(s32 arg0) {
    func_020893b4(arg0 + 0x10, 0, 0, 0);
    func_0200792c(&data_020fdf08);
    func_02007a44(&data_020fdf08, 0);
    func_02005f30(&data_020fde94, 0);
    func_02081c20(&data_0210bc88, 0);
    func_02081c20(&data_0210bc88, 1);
    func_020502a8(&data_020ffd7c, 0, 0);
    func_020502a8(&data_020ffd7c, 1, 0);
    return 1;
}
