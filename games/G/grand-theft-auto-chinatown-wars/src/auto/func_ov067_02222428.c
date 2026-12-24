/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
void func_020a8454();
void func_ov067_02222458();
void func_ov067_022222f0();
void func_020af480();
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov067_02226b68;

void func_ov067_02222428(s32 arg0) {
    func_020af454(arg0);
    func_020a8454((s32) &data_021ec7a8);
    func_ov067_02222458(arg0);
    func_ov067_022222f0(arg0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov067_02226b68));
}
