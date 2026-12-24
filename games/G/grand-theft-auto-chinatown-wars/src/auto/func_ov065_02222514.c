/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
void func_020a8444();
void func_ov065_02222548();
void func_ov065_02222568();
void func_ov065_022225c0();
void func_020af480();
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov065_02225918;

void func_ov065_02222514(s32 arg0) {
    func_020af454(arg0);
    func_020a8444((s32) &data_021ec7a8);
    func_ov065_02222548(arg0);
    func_ov065_02222568(arg0);
    func_ov065_022225c0(arg0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov065_02225918));
}
