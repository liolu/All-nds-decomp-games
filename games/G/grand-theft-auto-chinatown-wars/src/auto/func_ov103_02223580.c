/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020b8b88();
void func_ov103_02223554();
void func_020af480();
extern M2C_UNK data_ov103_0222e7e0;

void func_ov103_02223580(s32 arg0) {
    func_020b8b88(arg0 + 0xAC, 0);
    func_ov103_02223554(arg0 + 0x1C);
    func_ov103_02223554(arg0 + 0x64);
    func_020af480(arg0, *(PAIR8 *) (&data_ov103_0222e7e0));
}
