#include "m2c.h"

void func_0206c990();
s32 func_0206dbf8();
void func_0206da1c();
void func_02080ff0();
void func_0209b53c();
extern M2C_UNK data_0210bc88;

s32 func_0207aedc(s32 arg0) {
    func_0206c990(arg0);
    if (func_0206dbf8(arg0) == 0) {
        func_0206da1c(arg0);
    }
    func_02080ff0(&data_0210bc88, 1, 2, 0, 0);
    func_02080ff0(&data_0210bc88, 1, 3, 0, 0);
    func_0209b53c(arg0 + 0x328);
    return 1;
}
