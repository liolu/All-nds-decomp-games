/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void v();
};
extern "C" {
void func_0206e6c8(...);
void func_0205b658(...);
void func_020271a0(...);
void func_02024fb4(...);
void func_02025b58(...);
extern s32 data_0207c72c;
extern s32 data_0207c7cc;
extern s32 data_02085068;
extern s32 data_020857a8;

void func_0204c11c(s8 *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r4;
    s32 temp_r8;
    s32 temp_r8_2;
    s32 var_r5;
    u32 var_r7;
    u32 var_r7_2;
    s8 *temp_r0;

    var_r7 = (u32) (0);
    while (var_r7 < (u32) M2C_FIELD(arg0, u32 *, 0x438)) {
        temp_r1 = (s32) (*(s32 *) (M2C_FIELD(arg0, s32 *, 0x43C) + (var_r7 * 4)));
        if (temp_r1 != 0) {
            func_0206e6c8(data_0207c7cc, temp_r1);
            *(s32 *) (M2C_FIELD(arg0, s32 *, 0x43C) + (var_r7 * 4)) = 0;
        }
        var_r7 += 1;
    }
    var_r7_2 = (u32) (0);
    while (var_r7_2 < (u32) M2C_FIELD(arg0, u32 *, 0x448)) {
        temp_r1_2 = (s32) (*(s32 *) (M2C_FIELD(arg0, s32 *, 0x44C) + (var_r7_2 * 4)));
        if (temp_r1_2 != 0) {
            func_0206e6c8(data_0207c7cc, temp_r1_2);
            *(s32 *) (M2C_FIELD(arg0, s32 *, 0x44C) + (var_r7_2 * 4)) = 0;
        }
        var_r7_2 += 1;
    }
    if (M2C_FIELD(arg0, s8 **, 0x244) != 0) {
        var_r5 = (s32) (0);
        while (var_r5 < 6) {
            temp_r8 = (s32) (((struct {
                                 u8 p[0xC4];
                                 s32 v[1];
                             } *) (M2C_FIELD(arg0, s8 **, 0x244)))
                                 ->v[var_r5]);
            if ((temp_r8 != 0) && (temp_r8 != 0)) {
                func_0205b658(temp_r8);
                func_020271a0(temp_r8);
            }
            ((struct {
                u8 p[0xC4];
                s32 v[1];
            } *) (M2C_FIELD(arg0, s8 **, 0x244)))
                ->v[var_r5] = 0;
            temp_r8_2       = (s32) (((struct {
                                   u8 p[0xDC];
                                   s32 v[1];
                               } *) (M2C_FIELD(arg0, s8 **, 0x244)))
                                   ->v[var_r5]);
            if ((temp_r8_2 != 0) && (temp_r8_2 != 0)) {
                func_0205b658(temp_r8_2);
                func_020271a0(temp_r8_2);
            }
            ((struct {
                u8 p[0xDC];
                s32 v[1];
            } *) (M2C_FIELD(arg0, s8 **, 0x244)))
                ->v[var_r5] = 0;
            var_r5 += 1;
        }
        M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x244), s32 *, 0xC0) = (s32) (-1);
    }
    temp_r0 = (s8 *) (M2C_FIELD(arg0, s8 **, 0x244));
    if ((temp_r0 != 0) && (temp_r0 != 0)) {
        ((VC0 *) (temp_r0))->v();
    }
    M2C_FIELD(arg0, s8 **, 0x244) = (s8 *) (NULL);
    temp_r4                       = (s32) (M2C_FIELD(arg0, s32 *, 0x2C8));
    if ((temp_r4 != 0) && (temp_r4 != 0)) {
        func_0205b658(temp_r4);
        func_020271a0(temp_r4);
    }
    M2C_FIELD(arg0, s32 *, 0x2C8) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x4B4) = (s32) (0);
    func_02024fb4(data_020857a8);
    func_02024fb4(data_02085068);
    func_02025b58(data_0207c72c);
}
}
