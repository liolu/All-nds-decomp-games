/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void v(s32, s32, s32);
};
extern "C" {
void func_0205fc64(...);
void func_020642f4(...);
extern M2C_UNK data_020a0190;
extern s8 *data_020b8ba0;

void func_0205694c(s32 arg0) {
    s32 sp0[15];
    s32 temp_r5;
    s8 **temp_r0;

    temp_r5 = (s32) (M2C_FIELD(data_020b8ba0, s32 *, 4));
    func_0205fc64((u8 *) M2C_FIELD(arg0, s8 ***, 0x108) + 0x14, (u8 *) arg0 + 0x134);
    M2C_FIELD(sp0, s32 **, 0) = (s32 *) (&data_020a0190);
    M2C_FIELD(sp0, s32 *, 4)  = (s32) (0);
    M2C_FIELD(sp0, s16 *, 8)  = (s16) (0);
    temp_r0                   = (s8 **) (M2C_FIELD(arg0, s8 ***, 0x108));
    ((VC0 *) (temp_r0))->v((s32) (sp0), (s32) (arg0), (s32) (temp_r5));
    func_020642f4(sp0);
}
}
