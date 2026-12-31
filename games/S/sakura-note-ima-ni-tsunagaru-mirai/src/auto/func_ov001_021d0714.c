#include "m2c.h"

void func_0202f6a8();
void func_02017758();
void func_0202f4e8();
extern M2C_UNK data_020936d8;
extern M2C_UNK data_ov001_021d2698;
extern M2C_UNK func_ov001_021ce508;

void *func_ov001_021d0714(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov001_021d2698;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &data_020936d8;
    func_0202f6a8(arg0 + 0x10, 0x3C);
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    func_02017758(arg0 + 4, 4);
    func_0202f4e8(&func_ov001_021ce508, arg0, 0x1000, 0x12);
    return arg0;
}
