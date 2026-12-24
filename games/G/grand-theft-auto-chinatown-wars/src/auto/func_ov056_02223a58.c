/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020b8b88();
void func_ov056_02223a2c();
void func_020af480();
extern M2C_UNK data_ov056_0222bc30;

void func_ov056_02223a58(s32 arg0) {
    func_020b8b88(arg0 + 0xAC, 0);
    func_ov056_02223a2c(arg0 + 0x1C);
    func_ov056_02223a2c(arg0 + 0x64);
    func_020af480(arg0, *(PAIR8 *) (&data_ov056_0222bc30));
}
