/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02019964();
void func_0205d7c8();
s32 func_02004b6c();
s32 func_02004b54();
void func_0205ca48();
void func_0205dcc4();
extern M2C_UNK data_02178100;
extern M2C_UNK data_02178a20;
extern M2C_UNK data_021e1ae8;
extern M2C_UNK data_021e1b7c;
extern s32 data_027e02cc;

void func_ov141_02235458(void *arg0) {
    s8 *base_0;
    s32 temp_r4;

    M2C_FIELD(arg0, s8 *, 0xB0) = 0;
    if (M2C_FIELD(&data_02178100, u8 *, 4) != 0) {
        M2C_FIELD(&data_02178a20, s8 *, 0xC) = 0;
        func_02019964(&data_02178100);
    }
    M2C_FIELD(arg0, s8 *, 0xAF) = 1;
    if (M2C_FIELD(&data_021e1b7c, u8 *, 4) != 0) {
        func_0205d7c8(&data_021e1ae8);
    }
    M2C_FIELD(*M2C_FIELD(arg0, void ***, 0xA0), M2C_UNK(**)(void **, s32), 0x20)(M2C_FIELD(arg0, void ***, 0xA0), 0);
    M2C_FIELD(*M2C_FIELD(arg0, void ***, 0xA4), M2C_UNK(**)(void **, s32), 0x20)(M2C_FIELD(arg0, void ***, 0xA4), 0);
    M2C_FIELD(arg0, s32 *, 0x98) = (s32) data_027e02cc;
    temp_r4                      = func_02004b54(func_02004b6c(), 0x203);
    func_0205ca48(&data_021e1ae8, 4, func_02004b54(func_02004b6c(), 0x1AD), temp_r4, 0, 0, 0);
    base_0                    = (s8 *) &data_021e1ae8;
    *(s32 *) (base_0 + 0x310) = 0;
    *(s32 *) (base_0 + 0x314) = 0;
    func_0205dcc4(&data_021e1ae8);
    M2C_FIELD(arg0, s8 *, 0xAC) = 0;
}
