/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02018450();                   /* extern */
M2C_UNK func_02018478();   /* extern */
M2C_UNK func_02148c30(); /* extern */
extern M2C_UNK data_021715d0;
extern s32 data_0217194c;
extern M2C_UNK data_02171d00;
extern M2C_UNK func_020182f4;
extern M2C_UNK func_02018334;
extern M2C_UNK func_02018358;
extern M2C_UNK func_02018398;
extern M2C_UNK func_020183a4;
extern M2C_UNK func_02018420;
extern M2C_UNK func_02018434;
extern M2C_UNK func_02018464;

void func_02018180(void) {
    if (!(1 & data_0217194c)) {
        func_02018450(&data_02171d00);
        func_02148c30(&data_02171d00, &func_02018464, &data_021715d0);
        data_0217194c |= 1;
    }
    func_02018478(&data_02171d00, 0, &func_020182f4);
    if (!(1 & data_0217194c)) {
        func_02018450(&data_02171d00);
        func_02148c30(&data_02171d00, &func_02018464, &data_021715d0);
        data_0217194c |= 1;
    }
    func_02018478(&data_02171d00, 1, &func_02018334);
    if (!(1 & data_0217194c)) {
        func_02018450(&data_02171d00);
        func_02148c30(&data_02171d00, &func_02018464, &data_021715d0);
        data_0217194c |= 1;
    }
    func_02018478(&data_02171d00, 2, &func_02018358);
    if (!(1 & data_0217194c)) {
        func_02018450(&data_02171d00);
        func_02148c30(&data_02171d00, &func_02018464, &data_021715d0);
        data_0217194c |= 1;
    }
    func_02018478(&data_02171d00, 4, &func_020183a4);
    if (!(1 & data_0217194c)) {
        func_02018450(&data_02171d00);
        func_02148c30(&data_02171d00, &func_02018464, &data_021715d0);
        data_0217194c |= 1;
    }
    func_02018478(&data_02171d00, 3, &func_02018398);
    if (!(1 & data_0217194c)) {
        func_02018450(&data_02171d00);
        func_02148c30(&data_02171d00, &func_02018464, &data_021715d0);
        data_0217194c |= 1;
    }
    func_02018478(&data_02171d00, 6, &func_02018434);
    if (!(1 & data_0217194c)) {
        func_02018450(&data_02171d00);
        func_02148c30(&data_02171d00, &func_02018464, &data_021715d0);
        data_0217194c |= 1;
    }
    func_02018478(&data_02171d00, 5, &func_02018420);
}
