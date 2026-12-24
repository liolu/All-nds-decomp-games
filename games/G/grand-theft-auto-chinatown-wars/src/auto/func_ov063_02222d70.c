/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020b8b88();
void func_ov063_02222d44();
void func_020af480();
extern M2C_UNK data_ov063_0222f288;

void func_ov063_02222d70(s32 arg0) {
    func_020b8b88(arg0 + 0xAC, 0);
    func_ov063_02222d44(arg0 + 0x1C);
    func_ov063_02222d44(arg0 + 0x64);
    func_020af480(arg0, *(PAIR8 *) (&data_ov063_0222f288));
}
