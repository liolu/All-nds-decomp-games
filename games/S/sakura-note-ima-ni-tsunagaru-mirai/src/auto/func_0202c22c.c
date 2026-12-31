/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_0202c200();
void func_0200f3ac();
s32 func_0200debc();

void func_0202c22c(void *arg0) {
    s32 size;
    s32 r;

    size = M2C_FIELD(arg0, s32 *, 0x14) * 0xC0;
    r = func_0202c200(arg0);
    func_0200f3ac(r, 0, size);
    func_0200debc(func_0202c200(arg0), M2C_FIELD(arg0, s32 *, 0x14) * 0xC0);
}
