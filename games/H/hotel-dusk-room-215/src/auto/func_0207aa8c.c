#include "m2c.h"

void func_0206c514();
s32 func_0206d77c();
void func_0206d5a0();
void func_02080ba0();
void func_0209b534();
extern M2C_UNK data_0210bc08;

s32 func_0207aa8c(s32 arg0) {
    func_0206c514(arg0);
    if (func_0206d77c(arg0) == 0) {
        func_0206d5a0(arg0);
    }
    func_02080ba0(&data_0210bc08, 1, 2, 0, 0);
    func_02080ba0(&data_0210bc08, 1, 3, 0, 0);
    func_0209b534(arg0 + 0x328);
    return 1;
}
