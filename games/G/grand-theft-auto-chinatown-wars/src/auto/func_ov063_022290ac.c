/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov063_022290c8();
void func_020af480();
extern M2C_UNK data_ov063_0222ed68;

void func_ov063_022290ac(s32 arg0) {
    func_ov063_022290c8(arg0, 0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov063_0222ed68));
}
