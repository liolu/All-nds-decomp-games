/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02016c80();
void func_020af480();
extern M2C_UNK data_ov063_0222ef78;

void func_ov063_02226014(s32 arg0) {
    func_02016c80(arg0 + 0x100);
    func_020af480(arg0, *(PAIR8 *) (&data_ov063_0222ef78));
}
