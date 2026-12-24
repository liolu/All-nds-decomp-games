/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
void func_ov056_02225d04();
void func_020a8454();
void func_020a8364();
void func_020ad988();
void func_020af480();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov056_0222b718;

void func_ov056_02225e5c(s32 arg0) {
    func_020af454(arg0);
    func_ov056_02225d04(arg0);
    func_020a8454(&data_021ec7a8);
    func_020a8364(&data_021ec7a8, 0x4D3, 0, 0xC8, 0, 1, 1, 1);
    func_020ad988(&data_021ec67c, 0, 0, 1, 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov056_0222b718));
}
