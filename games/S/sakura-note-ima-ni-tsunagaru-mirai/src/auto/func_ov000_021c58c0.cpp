#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void v();
};
struct VC1 {
    virtual void d0();
    virtual void v();
};
extern "C" {
void func_01ffebc8(...);
void func_0200dc40(...);
s32 func_02017904(...);
s32 func_0202f820(...);
s32 func_0201791c(...);
void func_0202f8cc(...);
void func_0200dcc4(...);
M2C_UNK func_020178a4(...);              
extern s32 data_021c163c;

void func_ov000_021c58c0(s8 *arg0) {
    s32 temp_r5;
    s32 var_r5;
    s32 temp_r6;
    s32 var_r6;

    do {
        if (((u32) (data_021c163c << 0x1F) >> 0x1F) == 0) {
            func_01ffebc8();
        } else {
            func_0200dc40(arg0 + 4);
            if (M2C_FIELD(arg0, u8 *, 0xCD) != 0) {
                M2C_FIELD(arg0, u8 *, 0xCC) = (u8) (0U);
            }
            var_r5 = (s32) (func_02017904(arg0 + 0x1C, 0));
            if (var_r5 != 0) {
                do {
                    if ((M2C_FIELD(var_r5, s32 *, 0x1C) == 1) && (func_0202f820(arg0 + 0x28, M2C_FIELD(M2C_FIELD(var_r5, s8 **, 0x18), s32 *, 0xC84)) == 0)) {
                        temp_r6 = (s32) (func_0201791c(arg0 + 0x1C, var_r5));
                        func_020178a4(arg0 + 0x1C, (s8 *) var_r5);
                        if (var_r5 != 0) {
                            ((VC1 *) (var_r5))->v();
                        }
                        var_r5 = (s32) (temp_r6);
                    }
                    var_r5 = (s32) (func_02017904(arg0 + 0x1C, var_r5));
                } while (var_r5 != 0);
            }
            func_0202f8cc(arg0 + 0x28);
            func_0200dcc4(arg0 + 4);
            func_01ffebc8();
        }
    } while (M2C_FIELD(arg0, u8 *, 0xCC) != 0);
    func_0200dc40(arg0 + 4);
    var_r6 = (s32) (func_02017904(arg0 + 0x1C, 0));
    if (var_r6 != 0) {
        do {
            temp_r5 = (s32) (func_0201791c(arg0 + 0x1C, var_r6));
            func_020178a4(arg0 + 0x1C, (s8 *) var_r6);
            if (var_r6 != 0) {
                ((VC0 *) ((M2C_UNK *)var_r6))->v();
            }
            var_r6 = (s32) (func_02017904(arg0 + 0x1C, temp_r5));
        } while (var_r6 != 0);
    }
    func_0200dcc4(arg0 + 4);
}
}
