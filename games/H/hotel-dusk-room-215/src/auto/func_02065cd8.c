#include "m2c.h"

M2C_UNK func_02005f48();          /* extern */
M2C_UNK func_02006528();          /* extern */
M2C_UNK func_02007a5c();          /* extern */
M2C_UNK func_0204c294(); /* extern */
s32 func_0204cf7c();          /* extern */
M2C_UNK func_02065eb4();                      /* extern */
M2C_UNK func_02065ef4();                            /* extern */
s32 func_020b4f34();                       /* extern */
extern M2C_UNK data_020fd994;
extern M2C_UNK data_020fda08;
extern M2C_UNK data_020ff87c;
extern M2C_UNK data_02100998;
extern M2C_UNK data_02100ae4;

s32 func_02065cd8(void *arg0) {
    s32 result;
    func_02065ef4();
    func_02065eb4(arg0);
    func_02006528(&data_020fda08, 0);
    func_02007a5c(&data_020fda08, 0);
    func_02005f48(&data_020fd994, 0);
    func_0204c294(&data_020ff87c, &data_02100ae4, func_020b4f34(&data_02100998), 0);
    func_0204cf7c(&data_020ff87c, 0);
    result                       = func_0204cf7c(&data_020ff87c, 1);
    M2C_FIELD(arg0, s32 *, 0x2C) = -1;
    return result;
}
