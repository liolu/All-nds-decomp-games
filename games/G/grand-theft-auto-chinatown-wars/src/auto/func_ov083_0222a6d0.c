/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02016cbc();
void func_020af480();
extern M2C_UNK data_ov083_0222db78;

void func_ov083_0222a6d0(s32 arg0, s32 arg1) {
    func_02016cbc(arg0 + 0x13AC, arg1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov083_0222db78));
}
