/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual s32 v(s32, s32);
};
struct VC1 {
    virtual void d0();
    virtual void d1();
    virtual s32 v(s32, s32);
};
struct VC2 {
    virtual void d0();
    virtual void d1();
    virtual s32 v(s32, s32);
};
struct VC3 {
    virtual void d0();
    virtual void d1();
    virtual s32 v(s32, s32);
};
extern "C" {
typedef struct {
    s32 w[4];
} Copy16;

void func_02025c68(...);
void func_02025320(...);
void func_02012c48(...);
void func_02012d60(...);
void func_02025d44(...);
s32 func_020270e8(...);
s32 func_0205f468(...);
void func_0206a3a0(...);
void func_0205d04c(...);
void func_0205d0cc(...);
void func_0201d1a8(...);
void func_02025ad4(...);
void func_02024a04(...);
void func_02025b20(...);
M2C_UNK func_0201b534(...);
extern M2C_UNK data_0207afa8;
extern M2C_UNK data_0207afb8;
extern s32 data_0207c668;
extern s32 data_0207c72c;
extern s8 *data_0207c808;
extern M2C_UNK data_0208111c;
extern M2C_UNK data_02081124;
extern M2C_UNK data_0208112c;
extern M2C_UNK data_02081134;
extern M2C_UNK data_0208113c;
extern M2C_UNK data_02081144;
extern M2C_UNK data_0208114c;
extern M2C_UNK data_0208115c;
extern M2C_UNK data_02081164;
extern M2C_UNK data_02081170;
extern M2C_UNK data_02081174;
extern s8 **data_02085068;
extern s8 **data_020857a8;

s32 func_0205cd0c(s32 arg0) {
    s32 sp20[16];
    s32 sp10[4];
    s32 sp0[4];
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r8;
    u32 temp_r0;
    s8 **temp_r5;
    s8 **temp_r5_2;
    s8 **temp_r5_3;

    M2C_FIELD(arg0, s32 *, 0x94) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (0);
    M2C_FIELD(arg0, s8 *, 0x28)  = (s8) (0);
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) (0);
    M2C_FIELD(arg0, s8 *, 0x11)  = (s8) (0);
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (-0x10);
    func_02025c68(data_0207c72c, -0x10);
    func_02025320(data_0207c72c);
    func_02012c48(sp20, &data_0208111c);
    temp_r0 = (u32) (M2C_FIELD(data_0207c808, u32 *, 0x18));
    switch (temp_r0) {
        default:
            break;
        case 1:
            func_02012d60(sp20, &data_02081124);
            break;
        case 2:
            func_02012d60(sp20, &data_0208112c);
            break;
        case 3:
            func_02012d60(sp20, &data_02081134);
            break;
        case 4:
            func_02012d60(sp20, &data_0208113c);
            break;
    }
    func_02025d44(data_0207c72c, 7, sp20, 1);
    *(Copy16 *) (&((s32 *) sp10)[0]) = *(Copy16 *) &data_0207afa8;
    *(Copy16 *) (&((s32 *) sp0)[0])  = *(Copy16 *) &data_0207afb8;
    var_r8                           = (s32) (0);
    while (var_r8 < 4) {
        M2C_FIELD((arg0 + (var_r8 * 4)), s32 *, 0x84) =
            (s32) (((VC3 *) (data_02085068))->v((s32) (((s32 *) sp10)[var_r8]), (s32) (((s32 *) sp0)[var_r8])));
        var_r8 += 1;
    }
    var_r0 = (s32) (func_020270e8(0x1A0));
    if (var_r0 != 0) {
        var_r0 = (s32) (func_0205f468(var_r0, arg0));
    }
    M2C_FIELD(M2C_FIELD(arg0, s8 ***, 0x1A4), s32 *, 8) = (s32) (var_r0);
    temp_r5                                             = (s8 **) (M2C_FIELD(arg0, s8 ***, 0x1A4));
    M2C_FIELD(M2C_FIELD(temp_r5, s8 **, 8), s32 *, 0x98) =
        (s32) (((VC2 *) (data_020857a8))->v((s32) (&data_02081144), (s32) (&data_0208114c)));
    temp_r1 = (s32) (M2C_FIELD(M2C_FIELD(arg0, s8 ***, 0x1A4), s32 *, 8));
    func_0206a3a0(temp_r1 + 0x14, M2C_FIELD(M2C_FIELD(temp_r1, s8 **, 0x98), s32 *, 0x50));
    var_r0_2 = (s32) (func_020270e8(0x1A0));
    if (var_r0_2 != 0) {
        var_r0_2 = (s32) (func_0205f468(var_r0_2, arg0));
    }
    M2C_FIELD(M2C_FIELD(arg0, s8 ***, 0x1A4), s32 *, 0) = (s32) (var_r0_2);
    temp_r5_2                                           = (s8 **) (M2C_FIELD(arg0, s8 ***, 0x1A4));
    M2C_FIELD(M2C_FIELD(temp_r5_2, s8 **, 0), s32 *, 0x98) =
        (s32) (((VC1 *) (data_020857a8))->v((s32) (&data_0208115c), (s32) (&data_02081164)));
    temp_r1_2 = (s32) (M2C_FIELD(M2C_FIELD(arg0, s8 ***, 0x1A4), s32 *, 0));
    func_0206a3a0(temp_r1_2 + 0x14, M2C_FIELD(M2C_FIELD(temp_r1_2, s8 **, 0x98), s32 *, 0x50));
    var_r0_3 = (s32) (func_020270e8(0x1A0));
    if (var_r0_3 != 0) {
        var_r0_3 = (s32) (func_0205f468(var_r0_3, arg0));
    }
    M2C_FIELD(M2C_FIELD(arg0, s8 ***, 0x1A4), s32 *, 4) = (s32) (var_r0_3);
    temp_r5_3                                           = (s8 **) (M2C_FIELD(arg0, s8 ***, 0x1A4));
    M2C_FIELD(M2C_FIELD(temp_r5_3, s8 **, 4), s32 *, 0x98) =
        (s32) (((VC0 *) (data_020857a8))->v((s32) (&data_02081170), (s32) (&data_02081174)));
    temp_r1_3 = (s32) (M2C_FIELD(M2C_FIELD(arg0, s8 ***, 0x1A4), s32 *, 4));
    func_0206a3a0(temp_r1_3 + 0x14, M2C_FIELD(M2C_FIELD(temp_r1_3, s8 **, 0x98), s32 *, 0x50));
    M2C_FIELD(arg0, s32 *, 0xC8) = (s32) (1);
    func_0205d04c(arg0 + 0x98, 0x26CCC, 0x86000);
    func_0205d0cc(arg0 + 0x98, 0x2614, -0x951E, 0x52B8);
    M2C_FIELD(arg0, s32 *, 0xF0) = (s32) (0x579);
    M2C_FIELD(arg0, s32 *, 0xF4) = (s32) (0xF09);
    func_0201d1a8(arg0 + 0xC8);
    func_02025ad4(data_0207c72c);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (7);
    M2C_FIELD(arg0, s8 *, 0x11)  = (s8) (0);
    func_02024a04(data_0207c668, 6);
    func_0201b534(arg0 + 4, arg0 + 0x2C8);
    func_02025b20(data_0207c72c);
    return (s32) (1);
}
}
