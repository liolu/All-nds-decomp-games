/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
void func_ov104_022226dc();
void func_020af480();
extern M2C_UNK data_ov104_0222bff0;

void func_ov104_022226bc(s32 arg0) {
    func_020af454(arg0);
    func_ov104_022226dc(arg0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov104_0222bff0));
}
