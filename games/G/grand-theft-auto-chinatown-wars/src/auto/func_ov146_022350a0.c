/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004948();                         /* extern */
M2C_UNK func_02004e40();                            /* extern */
M2C_UNK func_02005180();                   /* extern */
M2C_UNK func_02007ac4();         /* extern */
M2C_UNK func_020088d4();         /* extern */
M2C_UNK func_0200bda4();                         /* extern */
M2C_UNK func_020545f8();                            /* extern */
M2C_UNK func_02060c50();         /* extern */
void *func_020b61c0();                           /* extern */
void *func_020b61c4();                           /* extern */
extern M2C_UNK data_02178a30;
extern M2C_UNK data_021e26bc;
extern M2C_UNK data_027e0118;
extern M2C_UNK data_ov146_0223587c;

void func_ov146_022350a0(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r5;
    s32 temp_r5_2;
    void **temp_r0;
    void **temp_r0_2;

    func_020545f8();
    func_02060c50(&data_021e26bc, 0, 3);
    temp_r0 = M2C_FIELD(arg0, void ***, 0xAC);
    if (temp_r0 != NULL) {
        if (temp_r0 != NULL) {
            M2C_FIELD(*temp_r0, M2C_UNK (**)(), 4)(temp_r0);
        }
        M2C_FIELD(arg0, void ***, 0xAC) = NULL;
    }
    if (func_020b61c0(M2C_FIELD(arg0, s32 *, 0x198)) != NULL) {
        M2C_FIELD(func_020b61c0(M2C_FIELD(arg0, s32 *, 0x198)), s8 *, 0x14) = 0;
        if (M2C_FIELD(func_020b61c4(M2C_FIELD(arg0, s32 *, 0x198)), s32 *, 0x10) != 0) {
            M2C_FIELD(M2C_FIELD(func_020b61c4(M2C_FIELD(arg0, s32 *, 0x198)), void **, 0x10), s8 *, 0x14) = 0;
        }
    }
    temp_r5 = M2C_FIELD(arg0, s32 *, 0x90);
    if (temp_r5 != 0) {
        if (temp_r5 != 0) {
            func_0200bda4(temp_r5);
            func_02004948(temp_r5);
        }
        M2C_FIELD(arg0, s32 *, 0x90) = 0;
    }
    temp_r5_2 = M2C_FIELD(arg0, s32 *, 0xA4);
    if (temp_r5_2 != 0) {
        if (temp_r5_2 != 0) {
            func_0200bda4(temp_r5_2);
            func_02004948(temp_r5_2);
        }
        M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    }
    temp_r0_2 = M2C_FIELD(arg0, void ***, 0x230);
    if (temp_r0_2 != NULL) {
        if (temp_r0_2 != NULL) {
            M2C_FIELD(*temp_r0_2, M2C_UNK (**)(), 4)(temp_r0_2);
        }
        M2C_FIELD(arg0, void ***, 0x230) = NULL;
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x224);
    if (temp_r1 != 0) {
        func_02007ac4(&data_027e0118, temp_r1, 1);
        M2C_FIELD(arg0, s32 *, 0x224) = 0;
    }
    temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x228);
    if (temp_r1_2 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_2, 1);
        M2C_FIELD(arg0, s32 *, 0x228) = 0;
    }
    func_020088d4(&data_02178a30, 1, 1);
    func_020088d4(&data_02178a30, 1, 2);
    func_020088d4(&data_02178a30, 0, 2);
    func_02004e40();
    func_02005180(&data_ov146_0223587c);
}
