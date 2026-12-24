/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020013c4();                /* extern */
M2C_UNK func_020028e8();                      /* extern */
M2C_UNK func_02002910();                 /* extern */
M2C_UNK func_02148adc(void *, s32, s32, M2C_UNK (*)(void *), M2C_UNK *); /* extern */
extern M2C_UNK data_0215a32c;
extern M2C_UNK data_0215a894;
extern M2C_UNK data_0215a8a8;
extern M2C_UNK data_027e0980;
extern M2C_UNK func_02002968;

void *func_02035ca4(void) {
    void *temp_r0;

    temp_r0 = func_020013c4(&data_027e0980, 0x234);
    if (temp_r0 == NULL) {

    } else {
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_0215a32c;
        func_020028e8(temp_r0 + 4);
        func_02002910(temp_r0 + 8, 0);
        func_020028e8(temp_r0 + 0xC);
        func_020028e8(temp_r0 + 0x10);
        func_020028e8(temp_r0 + 0x14);
        func_020028e8(temp_r0 + 0x18);
        func_020028e8(temp_r0 + 0x1C);
        func_020028e8(temp_r0 + 0x20);
        func_020028e8(temp_r0 + 0x24);
        func_020028e8(temp_r0 + 0x28);
        func_020028e8(temp_r0 + 0x2C);
        func_020028e8(temp_r0 + 0x30);
        func_020028e8(temp_r0 + 0x34);
        func_020028e8(temp_r0 + 0x38);
        func_020028e8(temp_r0 + 0x3C);
        func_020028e8(temp_r0 + 0x40);
        func_020028e8(temp_r0 + 0x44);
        M2C_FIELD(temp_r0, s8 *, 0x48)    = 0;
        M2C_FIELD(temp_r0, s8 *, 0x49)    = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_0215a8a8;
        func_020028e8(temp_r0 + 0x4A);
        func_020028e8(temp_r0 + 0x4E);
        func_02148adc(temp_r0 + 0x52, 4, 4, func_020028e8, &func_02002968);
        func_020028e8(temp_r0 + 0x62);
        func_020028e8(temp_r0 + 0x66);
        func_020028e8(temp_r0 + 0x6A);
        func_020028e8(temp_r0 + 0x6E);
        func_020028e8(temp_r0 + 0x72);
        func_020028e8(temp_r0 + 0x76);
        func_020028e8(temp_r0 + 0x7A);
        func_020028e8(temp_r0 + 0x7E);
        func_020028e8(temp_r0 + 0x82);
        func_020028e8(temp_r0 + 0x86);
        func_020028e8(temp_r0 + 0x8A);
        func_020028e8(temp_r0 + 0x8E);
        func_020028e8(temp_r0 + 0x92);
        func_020028e8(temp_r0 + 0x96);
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_0215a894;
        func_02148adc(temp_r0 + 0x9A, 0x28, 4, func_020028e8, &func_02002968);
        func_02148adc(temp_r0 + 0x13A, 0x28, 4, func_020028e8, &func_02002968);
        func_020028e8(temp_r0 + 0x1DA);
        func_020028e8(temp_r0 + 0x1DE);
        func_020028e8(temp_r0 + 0x1E2);
        func_020028e8(temp_r0 + 0x1E6);
        func_020028e8(temp_r0 + 0x1EA);
        func_020028e8(temp_r0 + 0x1EE);
        func_020028e8(temp_r0 + 0x1F2);
        func_020028e8(temp_r0 + 0x1F6);
        func_020028e8(temp_r0 + 0x1FA);
        func_020028e8(temp_r0 + 0x1FE);
        func_020028e8(temp_r0 + 0x202);
        func_020028e8(temp_r0 + 0x206);
        func_020028e8(temp_r0 + 0x20A);
        func_020028e8(temp_r0 + 0x20E);
        func_020028e8(temp_r0 + 0x212);
        func_020028e8(temp_r0 + 0x216);
        func_020028e8(temp_r0 + 0x21A);
        func_020028e8(temp_r0 + 0x21E);
        func_020028e8(temp_r0 + 0x222);
        func_020028e8(temp_r0 + 0x226);
        func_020028e8(temp_r0 + 0x22A);
        func_020028e8(temp_r0 + 0x22E);
    }
    return temp_r0;
}
