#include "m2c.h"

void func_02026eb4();
void func_0207ef78();
void func_020079dc();
void func_020265f8();
void func_020840a4();
s32 func_02083870();
void func_020272a8();
void func_02065148();
void func_0200792c();
void func_0208aafc();
void func_0208ab74();
extern M2C_UNK data_020fdd98;
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_020fea78;
extern M2C_UNK data_02102044;

s32 func_ov032_021fd034(void *arg0) {
    void **temp_r0;

    func_02026eb4(arg0 + 0xC);
    func_0207ef78(&data_020fdd98, 8);
    func_020079dc(&data_020fdf08);
    func_020265f8(arg0 + 0xC, -1);
    func_020840a4(&data_020fea78, 6, 0, 1, 1);
    func_02083870(&data_020fea78, 6, 0);
    func_020840a4(&data_020fea78, 6, 1, 1, 1);
    func_02083870(&data_020fea78, 6, 1);
    func_020272a8(arg0 + 0xC);
    if ((M2C_FIELD(arg0, u8 *, 0x464) != 0) && (temp_r0 = M2C_FIELD(arg0, void ***, 0x460), (temp_r0 != 0))) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
    }
    func_02065148(arg0);
    func_0200792c(&data_020fdf08);
    func_0208aafc(&data_02102044, 1);
    func_0208ab74(&data_02102044, 0, 1);
    return 1;
}
