/* compiler: 2.0/sp1p5 */
#include "m2c.h"
typedef struct {
    u32 b0 : 1;
    u32 b1 : 1;
    u32 b2 : 1;
    u32 f3 : 8;
    u32 pad11 : 8;
    u32 f19 : 4;
    u32 f23 : 3;
    u32 f26 : 2;
    u32 b28 : 1;
    u32 b29 : 1;
    u32 pad30 : 2;
    u32 g0 : 15;
    u32 g15 : 1;
    u32 gpad : 16;
} Flags;
typedef struct {
    u8 pad[0x200];
    u16 a;
    u16 b;
} Slot;
typedef struct {
    u8 pad[0x200];
    u16 a;
    u16 st : 2;
    u16 rest : 14;
} Slot2;
typedef struct {
    u16 x;
    u16 y;
    u16 touch;
    u16 validity;
} TPData;

M2C_UNK TP_RequestSamplingAsync();                  /* extern */
s32 TP_WaitCalibratedResult();                 /* extern */
M2C_UNK func_020037e8();                     /* extern */
s32 func_0201509c();                       /* extern */
M2C_UNK func_02015130();                   /* extern */
s32 func_ov112_020e1c78();                          /* extern */
s32 func_ov112_020e262c();                          /* extern */
M2C_UNK func_ov112_020e276c(); /* extern */
M2C_UNK func_ov112_020e2810(); /* extern */
M2C_UNK func_ov112_020e287c();                      /* extern */
s32 func_ov112_020e298c();                       /* extern */
M2C_UNK func_ov112_020e2b08();                      /* extern */
u32 func_ov112_020e5154(); /* extern */
M2C_UNK func_ov112_020e52a4();          /* extern */
M2C_UNK func_ov112_020e55c4();          /* extern */
s32 func_ov112_020e5a84();                       /* extern */
s32 func_ov112_020e612c();                          /* extern */
M2C_UNK func_ov112_020e61b4();                      /* extern */
M2C_UNK func_ov112_020e6308(s32);                      /* extern */
M2C_UNK func_ov112_020e6920();                 /* extern */
M2C_UNK func_ov112_020e6e20();                      /* extern */
M2C_UNK func_ov112_020e6e9c();                      /* extern */
M2C_UNK func_ov112_020e72ac();               /* extern */
M2C_UNK func_ov112_020e7b20();                   /* extern */
M2C_UNK func_ov112_020e7eac();                 /* extern */
s32 func_ov112_020e8184();                       /* extern */
M2C_UNK func_ov112_020e8a64();                      /* extern */
s32 func_ov112_020e8dc0();                          /* extern */
M2C_UNK func_ov112_020e8e04();                      /* extern */
M2C_UNK func_ov112_020e8e5c(s32);                      /* extern */
M2C_UNK func_ov112_020e8f7c();                   /* extern */
M2C_UNK func_ov112_020e9074();                   /* extern */
s32 func_ov112_020e922c();                          /* extern */
M2C_UNK func_ov112_020e9a9c();                      /* extern */
M2C_UNK func_ov112_020e9b88();                      /* extern */
M2C_UNK func_ov112_020ea4f4();                      /* extern */
M2C_UNK func_ov112_020ea5dc();                      /* extern */
extern s32 data_02036738;
extern void *data_0203673c;
extern M2C_UNK data_ov112_020ec564;
typedef struct {
    u8 pad[0x488];
    Flags fl;
} Ec588;
extern Ec588 data_ov112_020ec568;
extern M2C_UNK data_ov112_020ec968;
extern M2C_UNK data_ov112_020ec9fc;
extern M2C_UNK data_ov112_020ed764;
extern s32 data_ov112_020eed90;

s32 func_ov112_020e2b1c(void) {
    s32 sp18[2];
    TPData tp;
    s32 spC;
    s32 sp8;
    u8 *var_r1;
    s32 temp_r2_3;
    s32 temp_r4;
    s32 temp_r9_4;
    u32 var_r7;
    s32 var_r0;
    s32 var_r8;
    u16 temp_r1;
    u16 temp_r3;
    u32 temp_r0_3;
    u32 temp_r0_4;
    u32 temp_r0_5;
    u32 temp_r0_6;
    u32 temp_r0_7;
    u32 temp_r0_8;
    u32 temp_r0_9;
    u32 temp_r2_2;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r2;
    void *temp_r9;
    void *temp_r9_2;
    void *temp_r9_3;

    if (func_0201509c(sp18) != 0) {
        func_02015130(sp18);
    }
    if (M2C_FIELD(&data_ov112_020ec564, u8 *, 2) == 0) {
        func_ov112_020e2b08();
    }
    spC    = 0;
    var_r8 = 0x10;
loop_5:
    func_ov112_020e287c();
    if (data_ov112_020eed90 != 0) {
        return 1;
    }
    do {
        TP_RequestSamplingAsync();
    } while (TP_WaitCalibratedResult(&tp) != 0);
    if (tp.touch == 1) {
        if (tp.validity == 0) {
            if (spC == 0) {
                if (var_r8 > 0) {
                    var_r8 -= 1;
                    spC = 1;
                } else {
                    spC = 0;
                }
                data_ov112_020ec568.fl.f26 = 0;
                var_r7 = func_ov112_020e5154(tp.x, tp.y, 0, 0x78, data_ov112_020ec568.fl.b0, data_ov112_020ec568.fl.f3);
            loop_16:
                sp8 = 0;
                switch (var_r7) {                   /* switch 1 */
                    default:                            /* switch 1 */
                    case 0x23:                          /* switch 1 */
                    case 0x34:                          /* switch 1 */
                        break;
                    case 0x0:                           /* switch 1 */
                    case 0x1:                           /* switch 1 */
                    case 0x2:                           /* switch 1 */
                    case 0x3:                           /* switch 1 */
                    case 0x4:                           /* switch 1 */
                    case 0x5:                           /* switch 1 */
                    case 0x6:                           /* switch 1 */
                    case 0x7:                           /* switch 1 */
                    case 0x8:                           /* switch 1 */
                    case 0x9:                           /* switch 1 */
                    case 0xA:                           /* switch 1 */
                        data_ov112_020ec568.fl.g15 = 0;
                        var_r8                     = 0xFFFF;
                        temp_r9                    = (void *) ((u8 *) &data_ov112_020ed764 + (var_r7 * 0x204));
                        if (M2C_FIELD(temp_r9, u16 *, 0x200) != 0xFFFF) {
                            func_ov112_020ea5dc();
                            if (M2C_FIELD(&data_ov112_020ec564, u8 *, 2) != 0) {
                                func_020037e8(0x69);
                                M2C_FIELD(&data_ov112_020ec968, u16 *, 0x80) = (u16) M2C_FIELD(temp_r9, u16 *, 0x200);
                                data_ov112_020ec568.fl.b2                    = 1;
                                for (var_r0 = 0; var_r0 < 0xB; var_r0++) {
                                    ((Slot *) &data_ov112_020ed764)[var_r0].b &= ~3;
                                }
                                M2C_FIELD(temp_r9, u16 *, 0x202) = (u16) ((M2C_FIELD(temp_r9, u16 *, 0x202) & ~3) | 1);
                            } else {
                                switch (((Slot2 *) temp_r9)->st) {
                                    case 0:                 /* switch 2 */
                                        if (func_ov112_020e922c() < (s32) data_02036738) {
                                            M2C_FIELD(temp_r9, u16 *, 0x202) =
                                                (u16) ((M2C_FIELD(temp_r9, u16 *, 0x202) & ~3) | 1);
                                        } else {
                                            func_020037e8(0x67);
                                            data_ov112_020ec568.fl.g0                    = 0xB4;
                                            data_ov112_020ec568.fl.g15                   = 1;
                                            M2C_FIELD(&data_ov112_020ec968, u16 *, 0x80) = 0xFFFFU;
                                        }
                                        break;
                                    case 1:                 /* switch 2 */
                                        ((Slot2 *) temp_r9)->st = 0;
                                        break;
                                    case 2:
                                        break;
                                }
                                if (data_ov112_020ec568.fl.g15 == 0) {
                                    func_020037e8(0x66);
                                    M2C_FIELD(&data_ov112_020ec968, u16 *, 0x80) = (u16) M2C_FIELD(temp_r9, u16 *, 0x200);
                                    data_ov112_020ec568.fl.b2                    = 1;
                                }
                            }
                        }
                        break;
                    case 0xB:                           /* switch 1 */
                    case 0xC:                           /* switch 1 */
                    case 0xD:                           /* switch 1 */
                    case 0xE:                           /* switch 1 */
                    case 0xF:                           /* switch 1 */
                    case 0x10:                          /* switch 1 */
                    case 0x11:                          /* switch 1 */
                    case 0x12:                          /* switch 1 */
                    case 0x13:                          /* switch 1 */
                    case 0x14:                          /* switch 1 */
                    case 0x15:                          /* switch 1 */
                        temp_r9_2 = (void *) ((u8 *) &data_ov112_020ed764 + (var_r7 * 0x204));
                        if (M2C_FIELD((temp_r9_2 - 0x1400), u16 *, -0x2C) != 0xFFFF) {
                            func_020037e8(0x66);
                            func_ov112_020ea5dc();
                            temp_r0 = (void *) ((u8 *) &data_ov112_020ed764 + ((var_r7 - 0xB) * 0x204));
                            M2C_FIELD(temp_r0, u16 *, 0x202) = (u16) (M2C_FIELD(temp_r0, u16 *, 0x202) | 4);
                            if (func_ov112_020e298c(var_r7) == 0) {
                                func_ov112_020ea5dc();
                            } else {
                                M2C_FIELD(&data_ov112_020ec968, u16 *, 0x80) =
                                    (u16) M2C_FIELD((temp_r9_2 - 0x1400), u16 *, -0x2C);
                                data_ov112_020ec568.fl.b2 = 1;
                            }
                        }
                        break;
                    case 0x16:                          /* switch 1 */
                    case 0x17:                          /* switch 1 */
                    case 0x18:                          /* switch 1 */
                    case 0x19:                          /* switch 1 */
                    case 0x1A:                          /* switch 1 */
                    case 0x1B:                          /* switch 1 */
                    case 0x1C:                          /* switch 1 */
                    case 0x1D:                          /* switch 1 */
                    case 0x1E:                          /* switch 1 */
                    case 0x1F:                          /* switch 1 */
                    case 0x20:                          /* switch 1 */
                        temp_r9_3 = (void *) ((u8 *) &data_ov112_020ed764 + (var_r7 * 0x204));
                        if (M2C_FIELD((temp_r9_3 - 0x2A00), u16 *, -0x58) != 0xFFFF) {
                            func_020037e8(0x66);
                            func_ov112_020ea5dc();
                            temp_r0_2 = (void *) ((u8 *) &data_ov112_020ed764 + ((var_r7 - 0x16) * 0x204));
                            M2C_FIELD(temp_r0_2, u16 *, 0x202) = (u16) (M2C_FIELD(temp_r0_2, u16 *, 0x202) | 8);
                            if (func_ov112_020e298c(var_r7) == 0) {
                                func_ov112_020ea5dc();
                            } else {
                                M2C_FIELD(&data_ov112_020ec968, u16 *, 0x80) =
                                    (u16) M2C_FIELD((temp_r9_3 - 0x2A00), u16 *, -0x58);
                                data_ov112_020ec568.fl.b2 = 1;
                                func_ov112_020e2810(-0x10, 1, 1);
                                func_ov112_020e6e20();
                                data_ov112_020ec568.fl.b1 = 1;
                                func_ov112_020e9a9c();
                                func_ov112_020e9b88();
                                func_ov112_020e276c(-0x10, 1, 1);
                            }
                        }
                        break;
                    case 0x21:                          /* switch 1 */
                        data_ov112_020ec568.fl.b29 = 1;
                        if (func_ov112_020e298c(var_r7) == 0) {
                            data_ov112_020ec568.fl.b29 = 0;
                            break;
                        }
                        data_ov112_020ec568.fl.b29 = 0;
                        if (func_ov112_020e262c() == 1) {
                            if (M2C_FIELD(&data_ov112_020ec564, u8 *, 2) == 0) {
                                func_020037e8(0x85);
                            } else {
                                func_020037e8(0x66);
                            }
                            return 0;
                        }
                        func_020037e8(0x6B);
                        func_ov112_020e55c4(0, 0xA);
                        break;
                    case 0x22:                          /* switch 1 */
                        func_020037e8(0x68);
                        var_r8                    = 0xFFFF;
                        data_ov112_020ec568.fl.b0 = (data_ov112_020ec568.fl.b0 + 1) & 1;
                        break;
                    case 0x3B:                          /* switch 1 */
                        func_020037e8(0x89);
                        func_ov112_020ea5dc();
                        data_ov112_020ec568.fl.b28 = 1;
                        if (func_ov112_020e298c(var_r7) == 0) {
                            func_ov112_020ea5dc();
                            data_ov112_020ec568.fl.b28 = 0;
                        } else {
                            func_ov112_020e2810(-0x10, 1, 1);
                            func_ov112_020ea4f4();
                            data_ov112_020ec568.fl.b1 = 1;
                            func_ov112_020e276c(-0x10, 1, 1);
                        }
                        break;
                    case 0x37:                          /* switch 1 */
                    case 0x38:                          /* switch 1 */
                    case 0x39:                          /* switch 1 */
                        temp_r9_4 = var_r7 - 0x37;
                        if (data_ov112_020ec568.fl.f23 != temp_r9_4) {
                            var_r8 = 0xFFFF;
                            func_020037e8(0x81);
                            data_ov112_020ec568.fl.f23 = temp_r9_4;
                            data_ov112_020ec568.fl.b1  = 1;
                            func_ov112_020e6e9c();
                        }
                        break;
                    case 0x3A:                          /* switch 1 */
                        var_r8 = 0xFFFF;
                        if ((M2C_FIELD(&data_ov112_020ec564, u8 *, 3) != 0) && (data_ov112_020ec568.fl.f23 != 3)) {
                            func_020037e8(0x81);
                            data_ov112_020ec568.fl.f23 = 3;
                            data_ov112_020ec568.fl.b1  = 1;
                            func_ov112_020e8a64();
                        }
                        break;
                    case 0x3C:                          /* switch 1 */
                    case 0x3D:                          /* switch 1 */
                    case 0x3E:                          /* switch 1 */
                    case 0x3F:                          /* switch 1 */
                    case 0x40:                          /* switch 1 */
                    case 0x41:                          /* switch 1 */
                        var_r8 = 0xFFFF;
                        func_020037e8(0x82);
                        data_ov112_020ec568.fl.f19 = var_r7 - 0x3C;
                        data_ov112_020ec568.fl.b1  = 1;
                        func_ov112_020e72ac(1);
                        break;
                    case 0x42:                          /* switch 1 */
                    case 0x43:                          /* switch 1 */
                    case 0x44:                          /* switch 1 */
                        var_r8 = 0xFFFF;
                        func_020037e8(0x82);
                        data_ov112_020ec568.fl.f19 = var_r7 - 0x3C;
                        data_ov112_020ec568.fl.b1  = 1;
                        func_ov112_020e72ac(1);
                        break;
                    case 0x45:                          /* switch 1 */
                        func_020037e8(0x88);
                        data_ov112_020ec568.fl.f26 = 1;
                        if (func_ov112_020e5a84(var_r7) == 0) {
                            var_r8 = 0xFFFF;
                        }
                        break;
                    case 0x46:                          /* switch 1 */
                        func_020037e8(0x88);
                        data_ov112_020ec568.fl.f26 = 2;
                        if (func_ov112_020e5a84(var_r7) == 0) {
                            var_r8 = 0xFFFF;
                        }
                        break;
                    case 0x47:                          /* switch 1 */
                        var_r8 = 0xFFFF;
                        func_ov112_020e6920(&tp);
                        break;
                    case 0x57:                          /* switch 1 */
                        func_020037e8(0x88);
                        data_ov112_020ec568.fl.f26 = 1;
                        if (func_ov112_020e8184(var_r7) == 0) {
                            var_r8 = 0xFFFF;
                        }
                        break;
                    case 0x58:                          /* switch 1 */
                        func_020037e8(0x88);
                        data_ov112_020ec568.fl.f26 = 2;
                        if (func_ov112_020e8184(var_r7) == 0) {
                            var_r8 = 0xFFFF;
                        }
                        break;
                    case 0x59:                          /* switch 1 */
                        var_r8 = 0xFFFF;
                        func_ov112_020e7eac(&tp);
                        break;
                    case 0x48:                          /* switch 1 */
                    case 0x49:                          /* switch 1 */
                    case 0x4A:                          /* switch 1 */
                    case 0x4B:                          /* switch 1 */
                    case 0x4C:                          /* switch 1 */
                        if (((u32) * (u32 *) ((u8 *) &data_ov112_020ec9fc +
                                              (((var_r7 - 0x48) + M2C_FIELD(&data_ov112_020ec9fc, u8 *, 0xD52)) * 4)) >>
                             0x10) != 0) {
                            func_020037e8(0x87);
                            M2C_FIELD(&data_ov112_020ec9fc, s32 *, 0xD64) =
                                (s32) ((var_r7 - 0x48) + M2C_FIELD(&data_ov112_020ec9fc, u8 *, 0xD52));
                            if (func_ov112_020e298c(var_r7) == 0) {
                                M2C_FIELD(&data_ov112_020ec9fc, s32 *, 0xD64) = 0x78;
                            } else {
                                func_ov112_020e55c4(var_r7 - 0x48, 6);
                                M2C_FIELD(&data_ov112_020ec9fc, s32 *, 0xD64) = 0x78;
                            }
                        }
                        break;
                    case 0x35:                          /* switch 1 */
                        if (((u32) * (u32 *) ((u8 *) &data_ov112_020ec9fc +
                                              (((var_r7 - 0x35) + M2C_FIELD(&data_ov112_020ec9fc, u8 *, 0xD52)) * 4)) >>
                             0x10) == 0xFFFF) {
                            M2C_FIELD(&data_ov112_020ec9fc, s32 *, 0xD48) = 0xFFFF;
                            if (func_ov112_020e612c() != 0) {
                                func_020037e8(0x83);
                            } else {
                                func_020037e8(0x67);
                            }
                            if (func_ov112_020e298c(var_r7) == 0) {
                                M2C_FIELD(&data_ov112_020ec9fc, s32 *, 0xD48) = 0;
                                data_ov112_020ec568.fl.b1                     = 1;
                            } else {
                                func_ov112_020e61b4();
                                M2C_FIELD(&data_ov112_020ec9fc, s32 *, 0xD48) = 0;
                                data_ov112_020ec568.fl.b1                     = 1;
                            }
                        } else {
                            var_r7 = func_ov112_020e5154(tp.x, tp.y, 0x37, 0x78, data_ov112_020ec568.fl.b0,
                                                         data_ov112_020ec568.fl.f3);
                            sp8    = 1;
                        }
                        break;
                    case 0x36:                          /* switch 1 */
                        if (((u32) * (u32 *) ((u8 *) &data_ov112_020ec9fc +
                                              (((var_r7 - 0x36) + M2C_FIELD(&data_ov112_020ec9fc, u8 *, 0xD52)) * 4)) >>
                             0x10) == 0xFFFF) {
                            M2C_FIELD(&data_ov112_020ec9fc, s32 *, 0xD48) = 0xFFFF;
                            if (func_ov112_020e8dc0() != 0) {
                                func_020037e8(0x84);
                            } else {
                                func_020037e8(0x67);
                            }
                            if (func_ov112_020e298c(var_r7) == 0) {
                                M2C_FIELD(&data_ov112_020ec9fc, s32 *, 0xD48) = 0;
                                data_ov112_020ec568.fl.b1                     = 1;
                            } else {
                                func_ov112_020e8e04();
                                M2C_FIELD(&data_ov112_020ec9fc, s32 *, 0xD48) = 0;
                                data_ov112_020ec568.fl.b1                     = 1;
                            }
                        } else {
                            var_r7 = func_ov112_020e5154(tp.x, tp.y, 0x37, 0x78, data_ov112_020ec568.fl.b0,
                                                         data_ov112_020ec568.fl.f3);
                            sp8    = 1;
                        }
                        break;
                    case 0x4D:                          /* switch 1 */
                    case 0x4E:                          /* switch 1 */
                    case 0x4F:                          /* switch 1 */
                    case 0x50:                          /* switch 1 */
                    case 0x51:                          /* switch 1 */
                        temp_r0_3 = (u32) * (u32 *) ((u8 *) &data_ov112_020ec9fc +
                                                     (((var_r7 - 0x4D) + M2C_FIELD(&data_ov112_020ec9fc, u8 *, 0xD52)) * 4)) >>
                                    0x10;
                        if ((temp_r0_3 != 0xFFFF) && (temp_r0_3 != 0)) {
                            func_020037e8(0x66);
                            func_ov112_020e7b20((var_r7 - 0x4D) + M2C_FIELD(&data_ov112_020ec9fc, u8 *, 0xD52));
                            var_r8 = 0xFFFF;
                        }
                        break;
                    case 0x52:                          /* switch 1 */
                    case 0x53:                          /* switch 1 */
                    case 0x54:                          /* switch 1 */
                    case 0x55:                          /* switch 1 */
                    case 0x56:                          /* switch 1 */
                        temp_r0_4 = (u32) * (u32 *) ((u8 *) &data_ov112_020ec9fc +
                                                     (((var_r7 - 0x52) + M2C_FIELD(&data_ov112_020ec9fc, u8 *, 0xD52)) * 4)) >>
                                    0x10;
                        if ((temp_r0_4 != 0xFFFF) && (temp_r0_4 != 0)) {
                            func_020037e8(0x83);
                            M2C_FIELD(&data_ov112_020ec9fc, s8 *, 0xD57) =
                                (s8) ((var_r7 - 0x52) + M2C_FIELD(&data_ov112_020ec9fc, u8 *, 0xD52));
                            if (func_ov112_020e298c(var_r7) == 0) {
                                M2C_FIELD(&data_ov112_020ec9fc, s8 *, 0xD57) = 0x78;
                            } else {
                                if (((u32) *
                                         (u32 *) ((u8 *) &data_ov112_020ec9fc +
                                                  (((var_r7 - 0x52) + M2C_FIELD(&data_ov112_020ec9fc, u8 *, 0xD52)) * 4)) >>
                                     0x10) != 0) {
                                    func_ov112_020e6308((var_r7 - 0x52) + M2C_FIELD(&data_ov112_020ec9fc, u8 *, 0xD52));
                                }
                                M2C_FIELD(&data_ov112_020ec9fc, s8 *, 0xD57) = 0x78;
                            }
                        }
                        break;
                    case 0x24:                          /* switch 1 */
                    case 0x25:                          /* switch 1 */
                    case 0x26:                          /* switch 1 */
                    case 0x27:                          /* switch 1 */
                    case 0x28:                          /* switch 1 */
                    case 0x29:                          /* switch 1 */
                    case 0x2A:                          /* switch 1 */
                    case 0x2C:                          /* switch 1 */
                    case 0x2D:                          /* switch 1 */
                        if (func_ov112_020e1c78() != 0) {
                            func_020037e8(0x87);
                            M2C_FIELD(&data_ov112_020ec568, s8 *, 0x483) = (s8) (var_r7 - 0x24);
                            data_ov112_020ec568.fl.b2                    = 1;
                            if (func_ov112_020e298c(var_r7) == 0) {
                                M2C_FIELD(&data_ov112_020ec568, s8 *, 0x483) = 0xB;
                                data_ov112_020ec568.fl.b2                    = 1;
                            } else {
                                func_ov112_020e52a4(var_r7 - 0x24, 0);
                            }
                        }
                        break;
                    case 0x2B:                          /* switch 1 */
                        if ((func_ov112_020e1c78() != 0) && (M2C_FIELD(&data_ov112_020ec564, u8 *, 3) != 0)) {
                            func_020037e8(0x87);
                            M2C_FIELD(&data_ov112_020ec568, s8 *, 0x483) = (s8) (var_r7 - 0x24);
                            data_ov112_020ec568.fl.b2                    = 1;
                            if (func_ov112_020e298c(var_r7) == 0) {
                                M2C_FIELD(&data_ov112_020ec568, s8 *, 0x483) = 0xB;
                                data_ov112_020ec568.fl.b2                    = 1;
                            } else {
                                func_ov112_020e52a4(var_r7 - 0x24, 0);
                            }
                        }
                        break;
                    case 0x2E:                          /* switch 1 */
                    case 0x2F:                          /* switch 1 */
                    case 0x30:                          /* switch 1 */
                        if ((func_ov112_020e1c78() != 0) &&
                            (M2C_FIELD((var_r7 + ((M2C_FIELD(&data_ov112_020ec968, u16 *, 0x80) * 0x34) +
                                                  M2C_FIELD(data_0203673c, s32 *, 0x24))),
                                       u8 *, -0x22) != 0)) {
                            func_020037e8(0x87);
                            M2C_FIELD(&data_ov112_020ec568, s8 *, 0x484) = (s8) (var_r7 - 0x2A);
                            data_ov112_020ec568.fl.b2                    = 1;
                            if (func_ov112_020e298c(var_r7) == 0) {
                                M2C_FIELD(&data_ov112_020ec568, s8 *, 0x484) = 0xB;
                                data_ov112_020ec568.fl.b2                    = 1;
                            } else {
                                func_ov112_020e52a4(var_r7 - 0x2E, 1);
                            }
                        }
                        break;
                    case 0x32:                          /* switch 1 */
                        if ((func_ov112_020e1c78() != 0) &&
                            (M2C_FIELD((M2C_FIELD(data_0203673c, s32 *, 4) +
                                        (((u32) (*(u32 *) (M2C_FIELD(data_0203673c, s32 *, 0x24) +
                                                           (M2C_FIELD(&data_ov112_020ec968, u16 *, 0x80) * 0x34))
                                                 << 0x15) >>
                                          0x17)
                                         << 5)),
                                       u8 *, 0x16) != 0)) {
                            func_020037e8(0x87);
                            M2C_FIELD(&data_ov112_020ec568, s8 *, 0x484) = 8;
                            data_ov112_020ec568.fl.b2                    = 1;
                            if (func_ov112_020e298c(var_r7) == 0) {
                                M2C_FIELD(&data_ov112_020ec568, s8 *, 0x484) = 0xB;
                                data_ov112_020ec568.fl.b2                    = 1;
                            } else {
                                func_ov112_020e52a4(var_r7 - 0x32, 3);
                            }
                        }
                        break;
                    case 0x33:                          /* switch 1 */
                        if ((func_ov112_020e1c78() != 0) &&
                            (M2C_FIELD((M2C_FIELD(data_0203673c, s32 *, 4) +
                                        (((u32) (*(u32 *) (M2C_FIELD(data_0203673c, s32 *, 0x24) +
                                                           (M2C_FIELD(&data_ov112_020ec968, u16 *, 0x80) * 0x34))
                                                 << 0x15) >>
                                          0x17)
                                         << 5)),
                                       u8 *, 0x17) != 0)) {
                            func_020037e8(0x87);
                            M2C_FIELD(&data_ov112_020ec568, s8 *, 0x484) = 9;
                            data_ov112_020ec568.fl.b2                    = 1;
                            if (func_ov112_020e298c(var_r7) == 0) {
                                M2C_FIELD(&data_ov112_020ec568, s8 *, 0x484) = 0xB;
                                data_ov112_020ec568.fl.b2                    = 1;
                            } else {
                                func_ov112_020e52a4(var_r7 - 0x33, 4);
                            }
                        }
                        break;
                    case 0x31:                          /* switch 1 */
                        if ((func_ov112_020e1c78() != 0) && (M2C_FIELD(&data_ov112_020ec564, u8 *, 3) != 0)) {
                            temp_r2_3 =
                                (M2C_FIELD(&data_ov112_020ec968, u16 *, 0x80) * 0x34) + M2C_FIELD(data_0203673c, s32 *, 0x24);
                            if ((M2C_FIELD(temp_r2_3, u16 *, 0x16) != 0) &&
                                (((u32) (M2C_FIELD(temp_r2_3, s32 *, 8) << 0x1C) >> 0x1C) != 0)) {
                                func_020037e8(0x87);
                                M2C_FIELD(&data_ov112_020ec568, s8 *, 0x484) = 7;
                                data_ov112_020ec568.fl.b2                    = 1;
                                if (func_ov112_020e298c(var_r7) == 0) {
                                    M2C_FIELD(&data_ov112_020ec568, s8 *, 0x484) = 0xB;
                                    data_ov112_020ec568.fl.b2                    = 1;
                                } else {
                                    func_ov112_020e52a4(var_r7 - 0x31, 2);
                                }
                            }
                        }
                        break;
                    case 0x5D:                          /* switch 1 */
                    case 0x5E:                          /* switch 1 */
                    case 0x5F:                          /* switch 1 */
                        temp_r0_5 = (u32) * (u32 *) ((u8 *) &data_ov112_020ec9fc +
                                                     (((var_r7 - 0x5D) + M2C_FIELD(&data_ov112_020ec9fc, u8 *, 0xD52)) * 4)) >>
                                    0x10;
                        if ((temp_r0_5 != 0xFFFF) && (temp_r0_5 != 0)) {
                            func_020037e8(0x87);
                            M2C_FIELD(&data_ov112_020ec9fc, s32 *, 0xD60) =
                                (s32) ((var_r7 - 0x5D) + M2C_FIELD(&data_ov112_020ec9fc, u8 *, 0xD52));
                            if (func_ov112_020e298c(var_r7) == 0) {
                                M2C_FIELD(&data_ov112_020ec9fc, s32 *, 0xD60) = 0x78;
                            } else {
                                func_ov112_020e55c4(var_r7 - 0x5D, 7);
                                M2C_FIELD(&data_ov112_020ec9fc, s32 *, 0xD60) = 0x78;
                            }
                        }
                        break;
                    case 0x60:                          /* switch 1 */
                    case 0x61:                          /* switch 1 */
                    case 0x62:                          /* switch 1 */
                        temp_r0_6 = (u32) * (u32 *) ((u8 *) &data_ov112_020ec9fc +
                                                     (((var_r7 - 0x60) + M2C_FIELD(&data_ov112_020ec9fc, u8 *, 0xD52)) * 4)) >>
                                    0x10;
                        if ((temp_r0_6 != 0xFFFF) && (temp_r0_6 != 0)) {
                            func_020037e8(0x87);
                            M2C_FIELD(&data_ov112_020ec9fc, s32 *, 0xD5C) =
                                (s32) ((var_r7 - 0x60) + M2C_FIELD(&data_ov112_020ec9fc, u8 *, 0xD52));
                            if (func_ov112_020e298c(var_r7) == 0) {
                                M2C_FIELD(&data_ov112_020ec9fc, s32 *, 0xD5C) = 0x78;
                            } else {
                                func_ov112_020e55c4(var_r7 - 0x60, 8);
                                M2C_FIELD(&data_ov112_020ec9fc, s32 *, 0xD5C) = 0x78;
                            }
                        }
                        break;
                    case 0x63:                          /* switch 1 */
                    case 0x64:                          /* switch 1 */
                    case 0x65:                          /* switch 1 */
                        temp_r0_7 = (u32) * (u32 *) ((u8 *) &data_ov112_020ec9fc +
                                                     (((var_r7 - 0x63) + M2C_FIELD(&data_ov112_020ec9fc, u8 *, 0xD52)) * 4)) >>
                                    0x10;
                        if ((temp_r0_7 != 0xFFFF) && (temp_r0_7 != 0)) {
                            func_020037e8(0x66);
                            func_ov112_020e8f7c((var_r7 - 0x63) + M2C_FIELD(&data_ov112_020ec9fc, u8 *, 0xD52));
                            var_r8 = 0xFFFF;
                        }
                        break;
                    case 0x66:                          /* switch 1 */
                    case 0x67:                          /* switch 1 */
                    case 0x68:                          /* switch 1 */
                        temp_r0_8 = (u32) * (u32 *) ((u8 *) &data_ov112_020ec9fc +
                                                     (((var_r7 - 0x66) + M2C_FIELD(&data_ov112_020ec9fc, u8 *, 0xD52)) * 4)) >>
                                    0x10;
                        if ((temp_r0_8 != 0xFFFF) && (temp_r0_8 != 0)) {
                            func_020037e8(0x66);
                            func_ov112_020e9074((var_r7 - 0x66) + M2C_FIELD(&data_ov112_020ec9fc, u8 *, 0xD52));
                            var_r8 = 0xFFFF;
                        }
                        break;
                    case 0x5A:                          /* switch 1 */
                    case 0x5B:                          /* switch 1 */
                    case 0x5C:                          /* switch 1 */
                        temp_r0_9 = (u32) * (u32 *) ((u8 *) &data_ov112_020ec9fc +
                                                     (((var_r7 - 0x5A) + M2C_FIELD(&data_ov112_020ec9fc, u8 *, 0xD52)) * 4)) >>
                                    0x10;
                        if ((temp_r0_9 != 0xFFFF) && (temp_r0_9 != 0)) {
                            func_020037e8(0x84);
                            M2C_FIELD(&data_ov112_020ec9fc, s8 *, 0xD58) =
                                (s8) ((var_r7 - 0x5A) + M2C_FIELD(&data_ov112_020ec9fc, u8 *, 0xD52));
                            if (func_ov112_020e298c(var_r7) == 0) {
                                M2C_FIELD(&data_ov112_020ec9fc, s8 *, 0xD58) = 0x78;
                            } else {
                                if (((u32) *
                                         (u32 *) ((u8 *) &data_ov112_020ec9fc +
                                                  (((var_r7 - 0x5A) + M2C_FIELD(&data_ov112_020ec9fc, u8 *, 0xD52)) * 4)) >>
                                     0x10) != 0) {
                                    func_ov112_020e8e5c((var_r7 - 0x5A) + M2C_FIELD(&data_ov112_020ec9fc, u8 *, 0xD52));
                                    func_ov112_020e8a64();
                                }
                                M2C_FIELD(&data_ov112_020ec9fc, s8 *, 0xD58) = 0x78;
                            }
                        }
                        break;
                }
                if (var_r8 == 0xFFFF) {
                    spC = 1;
                }
                if (sp8 == 0) {
                    goto loop_5;
                }
                goto loop_16;
            } else {
                if (var_r8 <= 0) {
                    spC = 0;
                } else {
                    var_r8 -= 1;
                    spC = 1;
                }
                goto loop_5;
            }
        } else {
            goto loop_5;
        }
    } else {
        var_r8                     = 0x10;
        spC                        = 0;
        data_ov112_020ec568.fl.f26 = 0;
        goto loop_5;
    }
}
