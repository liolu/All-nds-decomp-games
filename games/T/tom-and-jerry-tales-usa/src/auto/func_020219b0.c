#include "m2c.h"

M2C_UNK func_02021a8c();
M2C_UNK func_02021b00();
M2C_UNK func_02021b04();
M2C_UNK func_02021b08();
M2C_UNK func_02021bb4();
M2C_UNK func_02021c38();
M2C_UNK func_02021cbc();
M2C_UNK func_02021d40();
M2C_UNK func_0204cfa0();
M2C_UNK func_0204cfb4();
M2C_UNK func_0204cfc8();
M2C_UNK func_0204cfec();
M2C_UNK func_0204d010();
M2C_UNK func_0204d024();
M2C_UNK func_0204d04c();
M2C_UNK func_0204d060();
M2C_UNK func_0204d074();
M2C_UNK func_0204d09c();
M2C_UNK func_02051840();
extern u32 data_0206b800;

void func_020219b0(u32 arg0) {
    if (data_0206b800 == arg0) {
        return;
    }
    func_02051840();
    func_0204d010();
    func_0204cfa0();
    func_0204cfb4();
    func_0204d024();
    func_0204d04c();
    func_0204d060();
    func_0204d074();
    func_0204d09c();
    func_0204cfec();
    func_0204cfc8();
    M2C_FIELD((void *) 0x04000000, s32 *, 0)      = (s32) (M2C_FIELD((void *) 0x04000000, s32 *, 0) & ~0xE000);
    M2C_FIELD((void *) 0x04000000, s32 *, 0x1000) = (s32) (M2C_FIELD((void *) 0x04000000, s32 *, 0x1000) & ~0xE000);
    switch (arg0) {
        default:
            break;
        case 0:
            func_02021a8c();
            break;
        case 1:
            func_02021b00();
            break;
        case 2:
            func_02021b04();
            break;
        case 3:
            func_02021b08();
            break;
        case 4:
            func_02021bb4();
            break;
        case 5:
            func_02021c38();
            break;
        case 6:
            func_02021cbc();
            break;
        case 7:
            func_02021d40();
            break;
    }
    data_0206b800 = arg0;
}
