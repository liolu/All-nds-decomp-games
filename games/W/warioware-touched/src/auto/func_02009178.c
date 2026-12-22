/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020056b4();                 /* extern */
s32 func_0200715c();                /* extern */
M2C_UNK func_02007c14(); /* extern */
M2C_UNK func_020086a8();                   /* extern */
M2C_UNK func_020087a4();          /* extern */
M2C_UNK func_02008bd4();                   /* extern */
M2C_UNK func_02008d60();                   /* extern */
M2C_UNK func_02008e2c();                   /* extern */
M2C_UNK func_02009790();                /* extern */
s32 func_02009994();                     /* extern */
M2C_UNK func_0200a498();                   /* extern */
M2C_UNK func_0200f404();                   /* extern */
M2C_UNK func_020110ac();          /* extern */
M2C_UNK func_02011c74();                   /* extern */
M2C_UNK func_02018690();                   /* extern */
M2C_UNK func_02018a2c(); /* extern */
M2C_UNK func_020190e8();                   /* extern */
M2C_UNK func_0201c0e8();                   /* extern */
M2C_UNK func_02066e20();                   /* extern */
M2C_UNK func_0208af9c();                     /* extern */
extern M2C_UNK data_02114740;
extern M2C_UNK data_02114854;
extern M2C_UNK data_02115178;
extern M2C_UNK data_02115210;
extern M2C_UNK data_02115214;
extern M2C_UNK data_0211543c;
extern M2C_UNK data_02115f44;
extern M2C_UNK data_02116134;
extern M2C_UNK data_0211774c;
extern M2C_UNK data_02118d70;
extern M2C_UNK data_02121490;
extern M2C_UNK data_021214c0;
extern M2C_UNK data_02121764;
extern M2C_UNK data_021217ac;
extern M2C_UNK data_02169880;

void func_02009178(void *arg0) {
    s32 temp_r0;
    s32 var_r5;
    s8 var_r1;

    func_0200f404(&data_02115f44);
    func_020110ac(&data_02116134, 8);
    func_020110ac(&data_0211774c, 0x10);
    func_02011c74(&data_02118d70);
    func_020086a8(&data_02114854);
    func_02008e2c(&data_02115214);
    func_02008bd4(&data_02115178);
    func_02018690(&data_02121490);
    func_020190e8(&data_021214c0);
    func_02018a2c(&data_021214c0, 0xC, 0x6000, 0xE);
    func_020087a4(&data_02115178, 0);
    func_02008d60(&data_02115210);
    func_0200a498(&data_0211543c);
    if (((u32) (M2C_FIELD(&data_0211543c, u8 *, 0xB) << 0x1E) >> 0x1F) != 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    M2C_FIELD(arg0, s8 *, 0x136) = var_r1;
    func_02066e20(&data_02169880);
    func_0208af9c(0);
    M2C_FIELD(arg0, s8 *, 0x137)  = 1;
    M2C_FIELD(arg0, s8 *, 0x13C)  = 1;
    M2C_FIELD(arg0, s8 *, 0x13D)  = 0;
    M2C_FIELD(arg0, s32 *, 0x138) = 0x3C;
    func_0201c0e8(&data_02121764);
    func_0201c0e8(&data_021217ac);
    func_02007c14(&data_02114740, 1, 1);
    temp_r0 = func_0200715c(0x184, 0);
    var_r5  = temp_r0;
    if (var_r5 != 0) {
        var_r5 = func_02009994(temp_r0, arg0 + 0x12C);
    }
    func_020056b4(arg0, var_r5);
    func_02009790(var_r5, 1);
}
