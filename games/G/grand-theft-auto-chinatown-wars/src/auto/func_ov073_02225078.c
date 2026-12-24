/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov073_022253c0();
void func_ov073_02225268();
void func_ov073_02225190();
void func_ov073_022250f0();
void func_020af454();
s32 func_020a1988();
void func_020a239c();
void func_020a3b24();
void func_020af480();
extern M2C_UNK data_ov073_022312c0;

void func_ov073_02225078(s32 arg0) {
    func_ov073_022253c0(arg0);
    func_ov073_02225268(arg0);
    func_ov073_02225190(arg0);
    func_ov073_022250f0(arg0);
    func_020af454(arg0);
    func_020a239c(func_020a1988(0), 0);
    func_020a3b24(0, 1);
    func_020a239c(func_020a1988(0), 0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov073_022312c0));
}
