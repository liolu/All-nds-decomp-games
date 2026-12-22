#include "m2c.h"

M2C_UNK func_02004b54();                            /* extern */
M2C_UNK func_02004bb0();     /* extern */
M2C_UNK func_02004cf0();                            /* extern */
M2C_UNK func_0200bc5c();                   /* extern */
M2C_UNK func_02081384();              /* extern */
M2C_UNK func_02081400(); /* extern */
M2C_UNK func_020814e4();                   /* extern */
M2C_UNK func_02081528();                            /* extern */
M2C_UNK func_0208166c();     /* extern */
M2C_UNK func_0208168c();              /* extern */
M2C_UNK *func_020e3218();                  /* extern */
extern M2C_UNK data_02100ad8;
extern M2C_UNK data_02100ae4;
extern M2C_UNK data_02100af0;
extern M2C_UNK data_02100afc;
extern M2C_UNK data_02100b0c;
extern M2C_UNK data_02100b1c;
extern M2C_UNK data_02100b28;
extern M2C_UNK data_02100b3c;
extern M2C_UNK data_02100b50;
extern M2C_UNK data_02100b60;
extern M2C_UNK data_02100b70;
extern M2C_UNK data_02100b7c;
extern M2C_UNK data_02100b88;
extern M2C_UNK data_02100b94;
extern M2C_UNK data_02100b9c;
extern M2C_UNK data_02100ba4;
extern M2C_UNK data_02144cbc;

void func_02077ebc(void) {
    s32 var_r6;
    s32 var_r7;

    func_02004b54();
    var_r7 = 0;
    do {
        func_02004bb0(&data_02144cbc, var_r7 + 0x329A0, 0x20);
        var_r7 += 0x20;
    } while (var_r7 < 0xD660);
    var_r6 = 0;
    do {
        func_02004bb0(&data_02144cbc, var_r6 + 0x30D20, 0x20);
        var_r6 += 0x20;
    } while (var_r6 < 0x1800);
    func_02004cf0();
    func_0200bc5c(&data_02100ad8);
    func_02081384(&data_02100ae4, 0x24D20);
    func_02081400(&data_02100af0, 0x1200, 0x200);
    func_02081384(func_020e3218(&data_02100afc), 0x20000);
    func_02081400(&data_02100b0c, 0x1400, 0x40);
    func_020814e4(&data_02100b1c);
    func_0208168c(&data_02100b28, 0x22F20);
    func_0208166c(&data_02100b3c, 0x1460, 0x40);
    func_0208168c(&data_02100b50, 0x21000);
    func_0208168c(&data_02100b60, 0x21980);
    func_0208166c(&data_02100b70, 0x1440, 0x20);
    func_0208168c(&data_02100b7c, 0x32520);
    func_0208168c(&data_02100b88, 0x325A0);
    func_0208166c(&data_02100b94, 0x1520, 0x20);
    func_0208168c(&data_02100b9c, 0x327A0);
    func_0208166c(&data_02100ba4, 0x1540, 0x20);
    func_02081528();
}
