/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
s32 func_020a4d98();
void func_020af480();
extern M2C_UNK data_02162080;
extern M2C_UNK data_021623d8;

void func_020a4d60(s32 arg0) {
    func_020af454(arg0);
    if (func_020a4d98(arg0, 0, 0) == 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_02162080));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_021623d8));
}
