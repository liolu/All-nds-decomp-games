/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov022_02228ea8();
void func_ov022_02228f08();
void func_ov022_02228f3c();
void func_020a2a28();
void func_020b8d1c();
void func_020a2810();
void func_ov022_02229424();
extern M2C_UNK data_ov022_0222ac98;

s32 func_ov022_02228e50(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov022_0222ac98;
    func_ov022_02228ea8(arg0 + 0x1C);
    func_ov022_02228f08(arg0 + 0x70);
    func_ov022_02228f3c(arg0 + 0xB8);
    func_020a2a28(arg0 + 0x868);
    func_020b8d1c(arg0 + 0x870);
    func_020a2810(arg0 + 0x87C);
    func_ov022_02229424(arg0 + 0x890);
    return arg0;
}
