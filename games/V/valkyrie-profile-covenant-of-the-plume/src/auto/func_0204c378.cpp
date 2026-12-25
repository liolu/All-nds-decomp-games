/* compiler: 2.0/sp2p2 */
#include "m2c.h"

class Src {
public:
    virtual void d00();
    virtual void d04();
    virtual void d08();
    virtual void d0C();
    virtual void d10();
    virtual void d14();
    virtual void d18();
    virtual void d1C();
    virtual void d20();
    virtual void d24();
    virtual void d28();
    virtual void d2C();
    virtual void d30();
    virtual void d34();
    virtual void d38();
    virtual void d3C();
    virtual s32 v40(s32 *out, s32 a, void *d);
    virtual void d44();
    virtual s32 v48(void *d);
};

extern "C" {
extern s32 data_020b3868;

s32 func_0204c2a0(void *arg0);
void func_0204c2f8(s32 arg0);
s32 func_0200a1bc(s32 a, s32 b);
void func_0204bffc(void *a, s32 b, s32 c, s32 d);

void func_0204c378(void *arg0, Src *arg1, s32 arg2) {
    s32 sp0[3];
    s32 temp_r0;
    s32 temp_r4;

    if (arg1->v40(sp0, arg2, &data_020b3868) == 0) {
        return;
    }
    temp_r0 = func_0204c2a0(arg0);
    temp_r4 = temp_r0;
    func_0204c2f8(temp_r4);
    func_0200a1bc(temp_r4 + 0x1C, arg1->v48(&data_020b3868));
    func_0204bffc(arg0, temp_r4 + 0x1C, sp0[1], sp0[0]);
}
}
