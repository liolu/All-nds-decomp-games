/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual s32 v();
};
extern "C" {
s32 func_ov008_020ccfcc(...);
void func_ov008_020cf8e4(...);
void func_ov008_020cfa1c(...);
void func_ov008_020cfb5c(...);
M2C_UNK func_02007120(...);
extern M2C_UNK data_ov008_020d28c6;
extern M2C_UNK data_ov008_020d397c;
extern s8 *data_ov008_020d3c40;

s32 func_ov008_020cf5b4(s32 arg0) {
    s8 *var_r3;
    s8 *temp_r0;
    s8 *temp_ip;
    u8 var_r1;
    u8 temp_r1;
    u8 temp_lr;
    s32 var_r5;
    s32 var_r3_2;
    s32 temp_r2;
    s16 var_r2;

    func_02007120(0, arg0 + 0x44, 0x800);
    M2C_FIELD(arg0, s8 *, 0x850)             = (s8) (1);
    M2C_FIELD(data_ov008_020d3c40, s32 *, 8) = (s32) ((s32) (arg0 + 0x40));
    temp_ip                                  = (s8 *) (M2C_FIELD(arg0, s8 **, 0x34));
    temp_lr                                  = (u8) (M2C_FIELD(arg0, u8 *, 0x857));
    temp_r1                                  = (u8) (M2C_FIELD(temp_ip, u8 *, 0x25));
    temp_r2                                  = (s32) ((temp_r1 * 0xA) + (s32) &data_ov008_020d28c6);
    if (temp_lr != 0) {
        var_r5 = (s32) (2);
    } else {
        var_r5 = (s32) (3);
    }
    var_r3 = (s8 *) ((M2C_UNK *) ((s8 *) &data_ov008_020d397c + (var_r5 * 4)));
    if ((M2C_FIELD(temp_ip, u8 *, 0x27) == 0) && (M2C_FIELD(temp_ip, u8 *, 0x28) == 0)) {

    } else {
        if (temp_lr != 0) {
            var_r3_2 = (s32) (4);
        } else {
            var_r3_2 = (s32) (5);
        }
        var_r3 = (s8 *) ((M2C_UNK *) ((s8 *) &data_ov008_020d397c + (var_r3_2 * 4)));
    }
    func_ov008_020ccfcc(arg0 + 0x40, (s32) M2C_FIELD(temp_r2, u8 *, 6), (s32) M2C_FIELD(temp_r2, u8 *, 7),
                        (s32) M2C_FIELD(var_r3, u8 *, 0), M2C_FIELD(var_r3, u8 *, 1) + temp_r1,
                        (s32) M2C_FIELD(var_r3, u8 *, 2), (s32) M2C_FIELD(var_r3, u8 *, 3), M2C_FIELD(arg0, s32 *, 0x38),
                        0xFF);
    if (M2C_FIELD(arg0, u8 *, 0x854) != 0) {
        func_ov008_020cf8e4(arg0);
        func_ov008_020cfa1c(arg0);
        func_ov008_020cfb5c(arg0);
        var_r1 = (u8) (0);
        if (M2C_FIELD(arg0, u8 *, 0x857) != 0) {
            var_r2 = (s16) (0x7FFF);
        } else {
            var_r2 = (s16) (0x4210);
        }
        do {
            temp_r0 = (s8 *) (M2C_FIELD((arg0 + (var_r1 * 4)), s8 **, 0x24));
            if (temp_r0 != 0) {
                M2C_FIELD(temp_r0, s16 *, 0x52) = (s16) (var_r2);
            }
            var_r1 += 1;
        } while ((u32) var_r1 < 4U);
    }
    return (s32) (((VC0 *) (arg0))->v());
}
}
