#include "m2c.h"

M2C_UNK func_0200bc5c();                   /* extern */
M2C_UNK func_02080cfc();          /* extern */
extern M2C_UNK data_0211f840;
extern M2C_UNK data_0211f848;
extern M2C_UNK data_0211f858;

void func_0209e104(s32 arg0, M2C_UNK arg1) {
    func_0200bc5c(&data_0211f840);
    switch (arg0) {                                 /* irregular */
        case 1:
            func_02080cfc(&data_0211f848, arg1);
            return;
        case 2:
            func_02080cfc(&data_0211f858, arg1);
            return;
    }
}
