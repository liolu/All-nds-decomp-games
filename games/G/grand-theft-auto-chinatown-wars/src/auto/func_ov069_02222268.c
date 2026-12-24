/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
void func_020a8444();
void func_020af480();
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov069_02227b78;

void func_ov069_02222268(s32 arg0) {
    func_020af454(arg0);
    func_020a8444((s32) &data_021ec7a8);
    M2C_FIELD(arg0, s8 *, 0x1F) = 1;
    func_020af480(arg0, *(PAIR8 *) (&data_ov069_02227b78));
}
