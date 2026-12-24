#include "m2c.h"
struct Ret3 {
    struct {
        s32 w0, w1;
    } h;
    s32 v;
};
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual Ret3 v(s32);
};
extern "C" {
M2C_UNK func_01ff9880(...);
s32 func_02004eb0(...);
M2C_UNK func_02005f48(...);
M2C_UNK func_02006528(...);
M2C_UNK func_02007944(...);
M2C_UNK func_02007a5c(...);
M2C_UNK func_02026cd4(...);
M2C_UNK func_02026e0c(...);
M2C_UNK func_02026e68(...);
s32 func_02028090(...);
M2C_UNK func_02028160(...);
M2C_UNK func_0204c294(...);
M2C_UNK func_0204cf7c(...);
M2C_UNK func_0204cfc4(...);
M2C_UNK func_0204fe58(...);
M2C_UNK func_0208a3e8(...);
M2C_UNK func_0208a46c(...);
s32 func_0209863c(...);
s32 func_02098bec(...);
s32 func_020b4f34(...);
extern M2C_UNK data_020eadb8;
extern M2C_UNK data_020eadd0;
extern M2C_UNK data_020fd994;
extern M2C_UNK data_020fda08;
extern M2C_UNK data_020ff87c;
extern M2C_UNK data_02100998;
extern M2C_UNK data_02100ae4;
extern M2C_UNK data_02101b44;
extern M2C_UNK data_0211018c;

s32 func_02012f68(s8 *arg0, s8 **arg1) {
    Ret3 ret0;
    s32 var_r0;

    func_02026cd4(arg0 + 4, arg1);
    func_02026e0c(arg0 + 4, 0x73);
    func_02026e68(arg0 + 4, 0);
    func_02007944(&data_020fda08);
    func_02006528(&data_020fda08, 0);
    func_02007a5c(&data_020fda08, 0);
    M2C_FIELD(arg0, s8 *, 0x59C) = (s8) (0);
    if (arg1 != 0) {
        ret0 = ((VC0 *) (arg1))->v((s32) (0x15));
        if ((ret0.h.w0) == 0xA) {
            M2C_FIELD(arg0, s32 *, 0x598) = (s32) (ret0.v);
        } else {
            var_r0 = (s32) (func_02004eb0(0x2DC));
            if (var_r0 != 0) {
                var_r0 = (s32) (func_02028090());
            }
            M2C_FIELD(arg0, s32 *, 0x598) = (s32) (var_r0);
            func_02028160(M2C_FIELD(arg0, s32 *, 0x598), 0, 0, 0, 1);
            M2C_FIELD(arg0, s8 *, 0x59C) = (s8) (1);
        }
    }
    func_0204c294(&data_020ff87c, &data_02100ae4, func_020b4f34(&data_02100998), 0);
    func_0204cf7c(&data_020ff87c, 0);
    func_0204cfc4(&data_020ff87c, 0);
    func_0204cf7c(&data_020ff87c, 1);
    func_0204cfc4(&data_020ff87c, 1);
    func_0204fe58(&data_020ff87c, 0, 0, 1);
    func_0204fe58(&data_020ff87c, 1, 0, 1);
    func_02005f48(&data_020fd994, 0);
    func_0208a46c(&data_02101b44, 0, 2);
    func_0208a3e8(&data_02101b44, 0, 3);
    M2C_FIELD(arg0, s16 *, 0x31C) = (s16) (0);
    M2C_FIELD(arg0, s8 *, 0x595)  = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x594)  = (s8) (0);
    if (func_02098bec(&data_0211018c) == 0) {
        if (func_0209863c(&data_0211018c, 0x27) != 0) {
            M2C_FIELD(arg0, s8 *, 0x594) = (s8) (1);
        }
    } else {
        M2C_FIELD(arg0, s8 *, 0x594) = (s8) (1);
    }
    func_01ff9880(arg0 + 0x484, &data_020eadb8, &data_020eadd0);
    return (s32) (1);
}
}
