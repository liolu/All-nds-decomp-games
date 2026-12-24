/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
void func_020ad194();
void func_ov059_02225534();
void func_020af480();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov059_02229928;

void func_ov059_022255f0(s32 arg0) {
    func_020af454(arg0);
    func_020ad194((s32) &data_021ec67c);
    func_ov059_02225534(arg0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov059_02229928));
}
