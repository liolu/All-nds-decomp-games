/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a854c();
void func_ov097_02228e34();
void func_020a3818();
void func_ov097_02228e68();
void func_020b01b8();
void func_ov097_0222c78c();
void func_ov097_0222c938();
void func_ov097_0222cd9c();
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov097_0222f35c;

void func_ov097_0222c8cc(s32 arg0) {
    s32 sp10[3];
    s32 sp8[2];

    func_020a854c(&data_021ec7a8, 0x4C4, 0, 0xD2, 0, 1);
    func_ov097_02228e34(sp8, arg0 + 0x24CC);
    func_020a3818(sp10, &data_ov097_0222f35c);
    func_ov097_02228e68(arg0 + 0x20E0, sp8, sp10, 0, 0);
    func_020b01b8(sp8);
    func_ov097_0222c78c(arg0);
    func_ov097_0222c938(arg0);
    func_ov097_0222cd9c(arg0);
}
