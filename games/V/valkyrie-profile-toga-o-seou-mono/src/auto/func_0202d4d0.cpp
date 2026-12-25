/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual s32 v(s32);
};
extern "C" {
void func_0202d8c0(...);
void func_0202d914(...);
void func_02005390(...);
extern M2C_UNK data_020b33c0;

s32 func_0202d4d0(s8 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r1;
    s32 temp_r5;

    if (((VC0 *) (arg0))->v((s32) (&data_020b33c0)) != 0) {
        return (s32) (-1);
    }
    func_0202d8c0(arg0);
    M2C_FIELD(arg0, s32 *, 0x8EC) = (s32) (arg1);
    M2C_FIELD(arg0, s32 *, 0x8F0) = (s32) (arg2);
    M2C_FIELD(arg0, s32 *, 0x8E8) = (s32) (1);
    temp_r1                       = (s32) (M2C_FIELD(arg0, s32 *, 0x8F4) + 1);
    M2C_FIELD(arg0, s32 *, 0x8F4) = (s32) (temp_r1);
    if (temp_r1 == 0x7FFFFFFF) {
        M2C_FIELD(arg0, s32 *, 0x8F4) = (s32) (1);
    }
    temp_r5 = (s32) (M2C_FIELD(arg0, s32 *, 0x8F4));
    func_0202d914(arg0);
    func_02005390(arg0 + 0x810);
    return (s32) (temp_r5);
}
}
