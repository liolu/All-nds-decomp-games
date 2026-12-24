/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov081_022277d0();
void func_ov081_02227898();
void func_ov081_022278cc();
void func_020b8d1c();
void func_ov081_02227964();
void func_020a2a28();
void func_ov081_022279bc();
void func_ov081_022279e0();
void func_020aa740();
void func_020a14b8();
void func_020a2810();
void func_ov081_02227c84();
extern M2C_UNK data_ov081_02228e5c;

s32 func_ov081_022276fc(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov081_02228e5c;
    func_ov081_022277d0(arg0 + 0x1C);
    func_ov081_02227898(arg0 + 0xAC);
    func_ov081_022278cc(arg0 + 0xEC);
    func_020b8d1c(arg0 + 0x168);
    func_ov081_02227964(arg0 + 0x170);
    func_020b8d1c(arg0 + 0x1D8);
    func_020a2a28(arg0 + 0x1E0);
    func_020b8d1c(arg0 + 0x1E8);
    func_ov081_022279bc(arg0 + 0x1F0);
    func_ov081_022279e0(arg0 + 0x620);
    func_020a2a28(arg0 + 0x83C);
    func_020aa740(arg0 + 0x848);
    func_020a14b8(arg0 + 0x854);
    func_020a14b8(arg0 + 0x85C);
    func_020a14b8(arg0 + 0x864);
    func_020a14b8(arg0 + 0x86C);
    func_020a2810(arg0 + 0x874);
    func_ov081_02227c84(arg0 + 0x87C);
    return arg0;
}
