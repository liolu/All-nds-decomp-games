/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
void func_020b2b0c();
void func_020a8454();
void func_020a3b24();
void func_020ada7c();
void func_020af480();
extern M2C_UNK data_02162218;
extern M2C_UNK data_021ebff0;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;

void func_020a3ac0(s32 arg0) {
    func_020af454(arg0);
    if (M2C_FIELD(arg0, u8 *, 0x38) != 0) {
        func_020b2b0c((s32) &data_021ebff0, 0xF, 1);
    } else {
        func_020b2b0c((s32) &data_021ebff0, 0x10, 1);
    }
    func_020a8454((s32) &data_021ec7a8);
    func_020a3b24(1, 0);
    func_020ada7c((s32) &data_021ec67c, 1, 1);
    M2C_FIELD(arg0, s8 *, 0x40) = 0;
    func_020af480(arg0, *(PAIR8 *) (&data_02162218));
}
