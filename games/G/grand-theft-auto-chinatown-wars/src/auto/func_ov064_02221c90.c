/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
void func_020ad988();
void func_020af480();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov064_02226380;

void func_ov064_02221c90(s32 arg0) {
    func_020af454(arg0);
    func_020ad988(&data_021ec67c, 0, 0, 1, 1);
    func_020ad988(&data_021ec67c, 2, 0, 1, 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov064_02226380));
}
