/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
void func_02016cf0();
void func_020bee9c();
void func_020af480();
extern M2C_UNK data_021620f0;
extern M2C_UNK data_021625a4;

void func_020bee70(s32 arg0) {
    func_020af454(arg0);
    func_02016cf0(arg0, (s32) &data_021625a4);
    func_020bee9c(arg0);
    func_020af480(arg0, *(PAIR8 *) (&data_021620f0));
}
