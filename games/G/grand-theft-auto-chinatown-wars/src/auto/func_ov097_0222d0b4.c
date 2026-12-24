/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020ad9fc();
void func_020a3818();
void func_020bd448();
void func_020ad684();
void func_020a4e24();
void func_ov097_02228e34();
void func_ov097_02228e68();
void func_020b01b8();
void func_ov097_0222d188();
void func_ov097_0222d504();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov097_0222f398;
extern M2C_UNK data_ov097_0222f3bc;
extern M2C_UNK data_ov097_0222f54c;
extern M2C_UNK data_ov097_0222f564;
extern M2C_UNK data_ov097_0222f57c;
extern M2C_UNK data_ov097_0222fa24;
extern M2C_UNK data_ov097_0222fa6c;
extern M2C_UNK data_ov097_0222fab4;

void func_ov097_0222d0b4(s32 arg0) {
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp14[2];
    s32 spC[2];

    func_020ad9fc(&data_021ec67c, 1);
    func_020a3818(sp28, &data_ov097_0222f3bc);
    func_020bd448(sp14, &data_021ebfe9, 2, sp28, 0xC8, -1, 0);
    func_020ad684(arg0 + 0x24AC, sp14);
    func_020a4e24(sp14);
    func_ov097_02228e34(spC, arg0 + 0x24CC);
    func_020a3818(sp1C, &data_ov097_0222f398);
    func_ov097_02228e68(arg0 + 0x20E0, spC, sp1C, 0, 0);
    func_020b01b8(spC);
    func_ov097_0222d188(arg0);
    func_ov097_0222d504(arg0 + 0x44C, &data_ov097_0222fa24, &data_ov097_0222f54c);
    func_ov097_0222d504(arg0 + 0x4D8, &data_ov097_0222fa6c, &data_ov097_0222f564);
    func_ov097_0222d504(arg0 + 0x564, &data_ov097_0222fab4, &data_ov097_0222f57c);
}
