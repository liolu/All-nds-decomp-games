#include "m2c.h"

void func_0205823c();
void func_0205821c();
void func_02068bf4(s32 arg0, s32 arg1) {
    s32 temp_r1;

    temp_r1 = arg0 + 0x7E8;
    if (arg1 != 0) {
        func_0205823c(arg0, temp_r1);
        func_0205823c(arg0, arg0 + 0x7F0);
        func_0205823c(arg0, arg0 + 0x7F8);
        func_0205823c(arg0, arg0 + 0x808);
        func_0205823c(arg0, arg0 + 0x810);
        func_0205823c(arg0, arg0 + 0x818);
        func_0205823c(arg0, arg0 + 0x834);
        return;
    }
    func_0205821c(arg0, temp_r1);
    func_0205821c(arg0, arg0 + 0x7F0);
    func_0205821c(arg0, arg0 + 0x7F8);
    func_0205821c(arg0, arg0 + 0x808);
    func_0205821c(arg0, arg0 + 0x810);
    func_0205821c(arg0, arg0 + 0x818);
    func_0205821c(arg0, arg0 + 0x834);
}
