/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov105_02227ae0();
s32 func_ov105_022274e0();
void func_ov105_02227474();
s32 func_ov105_02227cb8();
void func_ov105_02227c28();
void func_020af480();
extern M2C_UNK data_ov105_0222cc70;

void func_ov105_02227bf0(s32 arg0) {
    func_ov105_02227ae0(arg0);
    func_ov105_022274e0(arg0 + 0x265C, 0);
    func_ov105_02227474();
    func_ov105_02227c28(func_ov105_02227cb8(arg0 + 0x1C, 0));
    func_020af480(arg0, *(PAIR8 *) (&data_ov105_0222cc70));
}
