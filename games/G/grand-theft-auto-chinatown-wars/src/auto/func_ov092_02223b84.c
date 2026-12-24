/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov092_022251a4();
s32 func_020ad9e8();
void func_020ad988();
void func_020a8364();
void func_ov092_02223bf4();
void func_020af480();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov092_022260f0;

void func_ov092_02223b84(s32 arg0) {
    if (func_ov092_022251a4(arg0) == 0) {
        if (func_020ad9e8(&data_021ec67c) <= 3) {
            func_020ad988(&data_021ec67c, 3, 0, 1, 1);
            func_020a8364(&data_021ec7a8, 0x4CD, 0, 0xF0, 0, 1, 1, 1);
        }
        func_ov092_02223bf4(arg0 + 0x5D8);
        M2C_FIELD(arg0, s8 *, 0x93B) = 1;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov092_022260f0));
}
