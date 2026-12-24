/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02135d74();
void func_02134738();
void func_02134774();
extern s32 data_ov001_0221d988;

void func_ov001_02215eec(void) {
    func_02135d74(data_ov001_0221d988, 0x800);
    func_02134738(data_ov001_0221d988, 0, 0x400);
    func_02134774(data_ov001_0221d988 + 0x400, 0, 0x400);
}
