/* compiler: 2.0/sp1p5 */
#include "m2c.h"
typedef struct {
    u16 lo : 8;
    u16 b8 : 1;
    u16 f9 : 3;
    u16 rest : 4;
} B3db6;

M2C_UNK MIi_CpuClear32();      /* extern */
M2C_UNK TP_RequestSamplingAsync();                  /* extern */
s32 TP_WaitCalibratedResult();                 /* extern */
M2C_UNK func_020037e8();                     /* extern */
s32 func_0200a7ec();                                /* extern */
s32 func_0200a840();                                /* extern */
s32 func_0201509c();                       /* extern */
M2C_UNK func_02015130();                   /* extern */
M2C_UNK func_ov117_020e24a8();                      /* extern */
M2C_UNK func_ov117_020e24e8();                      /* extern */
M2C_UNK func_ov117_020e2510();                      /* extern */
M2C_UNK func_ov117_020e2538();                      /* extern */
M2C_UNK func_ov117_020e2ba8();                   /* extern */
M2C_UNK func_ov117_020e2c38();                   /* extern */
M2C_UNK func_ov117_020e2d30();                   /* extern */
M2C_UNK func_ov117_020e2e08();                   /* extern */
M2C_UNK func_ov117_020e39c8();                      /* extern */
s32 func_ov117_020e3b24();                       /* extern */
u32 func_ov117_020e4ecc(); /* extern */
M2C_UNK func_ov117_020e5f50();      /* extern */
M2C_UNK func_ov117_020e66bc(); /* extern */
M2C_UNK func_ov117_020e6820(); /* extern */
M2C_UNK func_ov117_020e698c(); /* extern */
s32 func_ov117_020e6c70();            /* extern */
M2C_UNK func_ov117_020e7450();                      /* extern */
M2C_UNK func_ov117_020e74b8();                   /* extern */
M2C_UNK func_ov117_020ea064();                      /* extern */
M2C_UNK func_ov117_020eb470();                    /* extern */
M2C_UNK func_ov117_020ebabc();           /* extern */
typedef struct {
    s16 unk_0;
    u8 unk_2[0xA];
    s32 unk_C;
} T_data_ov117_020f0ee8;
typedef struct {
    u8 unk_0[0x1];
    u8 unk_1;
    u8 unk_2[0x6];
    s32 unk_8;
    u8 unk_C[0x8];
    s16 unk_14;
    u16 unk_16;
} T_data_ov117_020f0f00;
typedef struct {
    u8 unk_0[0x8];
    s32 unk_8;
    u8 unk_C[0x218];
    s32 unk_224;
} T_data_ov117_020f10e8;
typedef struct {
    u8 unk_0[0x8];
    s32 unk_8;
    u8 unk_C[0x8];
    s32 unk_14;
} T_data_ov117_020f0f18;
typedef struct {
    u8 unk_0[0xAB0];
    u32 lo : 8;
    u32 mode : 16;
    u32 b24 : 1;
    u32 b25 : 2;
    u32 top : 5;
} T_data_ov117_020f23e0;
typedef struct {
    s16 unk_0;
    u16 unk_2;
} T_data_ov117_020f1310;
typedef struct {
    u8 unk_0[0x60];
    s16 unk_60;
    u16 lo : 8;
    u16 b8 : 1;
    u16 f9 : 3;
    u16 rest : 4;
} T_data_ov117_020f237c;
typedef struct {
    u8 unk_0[0x60];
    s16 unk_60;
    u16 lo : 8;
    u16 b8 : 1;
    u16 f9 : 3;
    u16 rest : 4;
} T_data_ov117_020f1d18;
typedef struct {
    u8 unk_0[0x20];
    s16 unk_20;
    u16 lo : 8;
    u16 b8 : 1;
    u16 f9 : 3;
    u16 rest : 4;
} T_data_ov117_020f3d94;
typedef struct {
    u8 unk_0[0x90];
    u32 b0 : 1;
    u32 b1 : 1;
    u32 v : 8;
    u32 rest : 22;
} T_data_ov117_020f0f30;
extern void *data_0203673c;
extern s32 data_ov117_020f0ee4;
extern T_data_ov117_020f0ee8 data_ov117_020f0ee8;
extern M2C_UNK data_ov117_020f0eec;
extern T_data_ov117_020f0f00 data_ov117_020f0f00;
extern T_data_ov117_020f0f18 data_ov117_020f0f18;
extern T_data_ov117_020f0f30 data_ov117_020f0f30;
typedef struct {
    u16 b0 : 1;
    u16 b1 : 1;
    u16 b2 : 1;
    u16 p3 : 2;
    u16 id : 8;
    u16 p13 : 3;
} CellBF;
typedef struct {
    u16 c[0x86];
    u8 p10c;
    u8 base;
    u8 p10e[6];
    u32 sel;
    u8 p118[8];
    s32 unk_120;
} T_fc4;
typedef struct {
    u32 w;
    u32 w2;
} E8;
typedef struct {
    E8 e[0xC9];
    u8 p648[5];
    u8 base;
    u8 p64e[6];
    u32 sel;
} T_ar1;
typedef struct {
    E8 e[0x1E1];
    u8 pf08[5];
    u8 base;
    u8 pf0e[6];
    u32 sel;
} T_ar2;
extern T_fc4 data_ov117_020f0fc4;
extern M2C_UNK data_ov117_020f10d0;
extern T_data_ov117_020f10e8 data_ov117_020f10e8;
extern T_data_ov117_020f1310 data_ov117_020f1310;
extern T_ar1 data_ov117_020f1718;
extern T_data_ov117_020f1d18 data_ov117_020f1d18;
extern M2C_UNK data_ov117_020f1d64;
extern T_ar1 data_ov117_020f1d7c;
extern T_data_ov117_020f237c data_ov117_020f237c;
extern M2C_UNK data_ov117_020f23c8;
extern T_data_ov117_020f23e0 data_ov117_020f23e0;
extern T_ar2 data_ov117_020f2e94;
extern T_data_ov117_020f3d94 data_ov117_020f3d94;
extern u8 data_ov117_020f3da0[];

typedef struct {
    u16 x;
    u16 y;
    u16 touch;
    u16 validity;
} TPData;
static inline void ResetSel(void) {
    data_ov117_020f0fc4.sel   = (s32) ((data_ov117_020f0fc4.sel & ~0xFF) | 0x65);
    data_ov117_020f0ee8.unk_C = (s32) ((data_ov117_020f0ee8.unk_C & ~0xFF) | 0x65);
    data_ov117_020f0f00.unk_8 = (s32) ((data_ov117_020f0f00.unk_8 & ~0xFF) | 0x65);
    data_ov117_020f1d7c.sel   = (s32) ((data_ov117_020f1d7c.sel & ~0xFF) | 0x65);
    data_ov117_020f10e8.unk_8 = (s32) ((data_ov117_020f10e8.unk_8 & ~0xFF) | 0x65);
    data_ov117_020f1718.sel   = (s32) ((data_ov117_020f1718.sel & ~0xFF) | 0x65);
    data_ov117_020f0f18.unk_8 = (s32) ((data_ov117_020f0f18.unk_8 & ~0xFF) | 0x65);
    data_ov117_020f2e94.sel   = (s32) ((data_ov117_020f2e94.sel & ~0xFF) | 0x65);
}
void func_ov117_020e3bc8(void) {
    u8 calib[8];
    CellBF *cb;
    TPData tp;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r1_5;
    s32 temp_r0_6;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r9;
    s32 temp_r9_2;
    s32 temp_r9_3;
    s32 temp_r9_4;
    s32 var_r5;
    s32 var_r6;
    s32 var_r7;
    u16 temp_r0_2;
    u16 temp_r0_4;
    u32 temp_r0;
    u32 temp_r0_3;
    u32 temp_r0_5;
    u32 temp_r8;
    s32 temp_r9_5;
    u8 temp_r0_7;
    void *temp_r4;
    void *temp_r8_2;

    if (func_0201509c(calib) != 0) {
        func_02015130(calib);
    }
    var_r6 = 0;
    var_r7 = 1;
    var_r5 = 0x10;
    for (;;) {
        func_ov117_020e39c8();
        if (((u16) (((*(u16 *) 0x04000130 | *(u16 *) 0x027FFFA8) ^ 0x2FFF) & 0x2FFF) & 8) && (var_r7 == 0)) {
            func_020037e8(0x66);
            return;
        }
        var_r7 = 0;
        do {
            TP_RequestSamplingAsync();
        } while (TP_WaitCalibratedResult(&tp) != 0);
        if (tp.touch == 1) {
            if (tp.validity == 0) {
                if (var_r6 == 0) {
                    if (var_r5 > 0) {
                        var_r6 = 1;
                        var_r5 -= 1;
                    } else {
                        var_r6 = 0;
                    }
                    ResetSel();
                    temp_r0 = func_ov117_020e4ecc(tp.x, tp.y, 0, 0x65, data_ov117_020f23e0.b24, data_ov117_020f23e0.mode);
                    switch (temp_r0) {
                        default:
                        case 0x5:
                        case 0x6:
                        case 0x7:
                            break;
                        case 0xB:
                        case 0xC:
                            func_020037e8(0x68);
                            var_r5                  = 0xFFFF;
                            data_ov117_020f23e0.b24 = (u32) data_ov117_020f23e0.b24 + 1;
                            break;
                        case 0x4:
                            data_ov117_020f23e0.top = 1;
                            func_020037e8(0x89);
                            if (func_ov117_020e3b24(temp_r0) != 0) {
                                return;
                            }
                            data_ov117_020f23e0.top = 0;
                            break;
                        case 0x0:
                            if (data_ov117_020f23e0.mode != 7) {
                                var_r5 = 0xFFFF;
                                func_020037e8(0x81);
                                data_ov117_020f23e0.mode = 0x7;
                                func_ov117_020ea064();
                            }
                            break;
                        case 0x1:
                            if (data_ov117_020f23e0.mode != 8) {
                                var_r5 = 0xFFFF;
                                func_020037e8(0x81);
                                data_ov117_020f23e0.mode = 0x8;
                                func_ov117_020ea064();
                            }
                            break;
                        case 0x2:
                            if (data_ov117_020f23e0.mode != 0x20) {
                                var_r5 = 0xFFFF;
                                func_020037e8(0x81);
                                data_ov117_020f23e0.mode = 0x20;
                                func_ov117_020ea064();
                            }
                            break;
                        case 0x3:
                            if (data_ov117_020f23e0.mode != 0x80) {
                                var_r5 = 0xFFFF;
                                func_020037e8(0x81);
                                data_ov117_020f23e0.mode = 0x80;
                                func_ov117_020ea064();
                            }
                            break;
                        case 0x8:
                        case 0x9:
                            func_020037e8(0x88);
                            data_ov117_020f0fc4.sel = (s32) ((data_ov117_020f0fc4.sel & ~0xFF) | (u8) temp_r0);
                            if (func_ov117_020e6c70(temp_r0, &data_ov117_020f10d0) == 0) {
                                var_r5 = 0xFFFF;
                            }
                            break;
                        case 0xA:
                            var_r5 = 0xFFFF;
                            func_ov117_020e5f50(&tp, &data_ov117_020f10d0);
                            break;
                        case 0x13:
                        case 0x14:
                            if (data_ov117_020f23e0.mode == 1) {
                                func_020037e8(0x88);
                                data_ov117_020f0ee8.unk_C = (s32) ((data_ov117_020f0ee8.unk_C & ~0xFF) | (u8) temp_r0);
                                if (func_ov117_020e6c70(temp_r0, &data_ov117_020f0eec) == 0) {
                                    var_r5 = 0xFFFF;
                                }
                            }
                            break;
                        case 0x15:
                            if (data_ov117_020f23e0.mode == 1) {
                                var_r5 = 0xFFFF;
                                func_ov117_020e5f50(&tp, &data_ov117_020f0eec);
                            }
                            break;
                        case 0x26:
                        case 0x27:
                            if (data_ov117_020f23e0.mode == 4) {
                                func_020037e8(0x88);
                                data_ov117_020f0f00.unk_8 = (s32) ((data_ov117_020f0f00.unk_8 & ~0xFF) | (u8) temp_r0);
                                if (func_ov117_020e6c70(temp_r0, &data_ov117_020f0f00) == 0) {
                                    var_r5 = 0xFFFF;
                                }
                            }
                            break;
                        case 0x28:
                            if (data_ov117_020f23e0.mode == 4) {
                                var_r5 = 0xFFFF;
                                func_ov117_020e5f50(&tp, &data_ov117_020f0f00);
                            }
                            break;
                        case 0xD:
                        case 0xE:
                        case 0xF:
                        case 0x10:
                        case 0x11:
                        case 0x12:
                            var_r5 = 0xFFFF;
                            if (((u32) (*(u16 *) ((u8 *) &data_ov117_020f0fc4 +
                                                  (((data_ov117_020f0fc4.base + temp_r0) - 0xD)) * 2)
                                        << 0x1E) >>
                                 0x1F) != 0) {
                                func_020037e8(0x66);
                                func_ov117_020e24a8();
                                temp_r9 = ((data_ov117_020f0fc4.base + temp_r0) - 0xD);
                                *(u16 *) ((u8 *) &data_ov117_020f0fc4 + (temp_r9) * 2) =
                                    *(u16 *) ((u8 *) &data_ov117_020f0fc4 + (temp_r9) * 2) | 4;
                                data_ov117_020f23e0.mode = 0x1;
                                data_ov117_020f0ee8.unk_0 =
                                    (s16) ((u32) (*(u16 *) ((u8 *) &data_ov117_020f0fc4 +
                                                            (((data_ov117_020f0fc4.base + temp_r0) - 0xD)) * 2)
                                                  << 0x13) >>
                                           0x18);
                                func_ov117_020e2ba8((data_ov117_020f0fc4.base + temp_r0) - 0xD);
                                func_ov117_020ea064();
                            }
                            break;
                        case 0x16:
                        case 0x17:
                        case 0x18:
                        case 0x19:
                        case 0x1A:
                        case 0x1B:
                            var_r5 = 0xFFFF;
                            cb =
                                (CellBF *) ((u8 *) &data_ov117_020f0fc4 + (((data_ov117_020f0fc4.base + temp_r0) - 0x16)) * 2);
                            if (cb->b1 && cb->id != 1 && cb->id != 0x65) {
                                func_020037e8(0x66);
                                func_ov117_020e24a8();
                                temp_r1 = ((data_ov117_020f0fc4.base + temp_r0) - 0x16);
                                *(u16 *) ((u8 *) &data_ov117_020f0fc4 + (temp_r1) * 2) =
                                    *(u16 *) ((u8 *) &data_ov117_020f0fc4 + (temp_r1) * 2) | 8;
                                func_ov117_020e2ba8((data_ov117_020f0fc4.base + temp_r0) - 0x16);
                                data_ov117_020f23e0.mode  = 0x2;
                                data_ov117_020f1310.unk_0 = (s16) ((data_ov117_020f0fc4.base + temp_r0) - 0x16);
                                func_ov117_020ea064();
                            }
                            break;
                        case 0x1C:
                        case 0x1D:
                        case 0x1E:
                        case 0x1F:
                        case 0x20:
                        case 0x21:
                            var_r5 = 0xFFFF;
                            cb =
                                (CellBF *) ((u8 *) &data_ov117_020f0fc4 + (((data_ov117_020f0fc4.base + temp_r0) - 0x1C)) * 2);
                            if (cb->b1 && cb->id != 1 && cb->id != 0x65) {
                                func_020037e8(0x66);
                                func_ov117_020e24a8();
                                temp_r1_2 = ((data_ov117_020f0fc4.base + temp_r0) - 0x1C);
                                *(u16 *) ((u8 *) &data_ov117_020f0fc4 + (temp_r1_2) * 2) =
                                    *(u16 *) ((u8 *) &data_ov117_020f0fc4 + (temp_r1_2) * 2) | 0x10;
                                func_ov117_020e2ba8((data_ov117_020f0fc4.base + temp_r0) - 0x1C);
                                data_ov117_020f23e0.mode   = 0x4;
                                data_ov117_020f0f00.unk_14 = (s16) ((data_ov117_020f0fc4.base + temp_r0) - 0x1C);
                                func_ov117_020ea064();
                            }
                            break;
                        case 0x29:
                        case 0x2A:
                            func_020037e8(0x88);
                            data_ov117_020f1d7c.sel = (s32) ((data_ov117_020f1d7c.sel & ~0xFF) | (u8) temp_r0);
                            if (func_ov117_020e6c70(temp_r0, &data_ov117_020f23c8) == 0) {
                                var_r5 = 0xFFFF;
                            }
                            break;
                        case 0x2B:
                            var_r5 = 0xFFFF;
                            func_ov117_020e5f50(&tp, &data_ov117_020f23c8);
                            break;
                        case 0x2C:
                        case 0x2D:
                            func_020037e8(0x88);
                            data_ov117_020f10e8.unk_8 = (s32) ((data_ov117_020f10e8.unk_8 & ~0xFF) | (u8) temp_r0);
                            if (func_ov117_020e6c70(temp_r0, &data_ov117_020f10e8) == 0) {
                                var_r5 = 0xFFFF;
                            }
                            break;
                        case 0x2E:
                            var_r5 = 0xFFFF;
                            func_ov117_020e5f50(&tp, &data_ov117_020f10e8);
                            break;
                        case 0x2F:
                        case 0x30:
                        case 0x31:
                        case 0x32:
                        case 0x33:
                        case 0x34:
                            var_r5 = 0xFFFF;
                            if (((u32) (((E8 *) &data_ov117_020f1d7c)[(s32) ((data_ov117_020f1d7c.base + temp_r0) - 0x2F)].w
                                        << 0x1E) >>
                                 0x1F) != 0) {
                                func_020037e8(0x66);
                                func_ov117_020e24e8();
                                temp_r9_2 = (data_ov117_020f1d7c.base + temp_r0) - 0x2F;
                                ((E8 *) &data_ov117_020f1d7c)[(s32) temp_r9_2].w =
                                    ((E8 *) &data_ov117_020f1d7c)[(s32) temp_r9_2].w | 4;
                                data_ov117_020f23e0.mode   = 0x10;
                                temp_r1_3                  = (data_ov117_020f1d7c.base + temp_r0) - 0x2F;
                                data_ov117_020f237c.unk_60 = temp_r1_3;
                                func_ov117_020e2e08((u32) (((E8 *) &data_ov117_020f1d7c)[(s32) temp_r1_3].w << 0x14) >> 0x17);
                                func_ov117_020ea064();
                            }
                            break;
                        case 0x35:
                        case 0x36:
                        case 0x37:
                            var_r5 = 0xFFFF;
                            func_020037e8(0x82);
                            data_ov117_020f237c.unk_60  = -1;
                            data_ov117_020f237c.lo      = temp_r0 - 0x35;
                            data_ov117_020f237c.b8      = 0;
                            data_ov117_020f10e8.unk_224 = (s32) (data_ov117_020f10e8.unk_224 & ~0x20000);
                            func_ov117_020e24e8();
                            func_ov117_020eb470(data_ov117_020f237c.lo);
                            func_ov117_020e66bc(0, 1, 0);
                            MIi_CpuClear32(0, func_0200a840(), 0x800);
                            MIi_CpuClear32(0, func_0200a7ec(), 0x1000);
                            break;
                        case 0x38:
                        case 0x39:
                            func_020037e8(0x88);
                            data_ov117_020f1718.sel = (s32) ((data_ov117_020f1718.sel & ~0xFF) | (u8) temp_r0);
                            if (func_ov117_020e6c70(temp_r0, &data_ov117_020f1d64) == 0) {
                                var_r5 = 0xFFFF;
                            }
                            break;
                        case 0x3A:
                            var_r5 = 0xFFFF;
                            func_ov117_020e5f50(&tp, &data_ov117_020f1d64);
                            break;
                        case 0x3B:
                        case 0x3C:
                            func_020037e8(0x88);
                            data_ov117_020f0f18.unk_8 = (s32) ((data_ov117_020f0f18.unk_8 & ~0xFF) | (u8) temp_r0);
                            if (func_ov117_020e6c70(temp_r0, &data_ov117_020f0f18) == 0) {
                                var_r5 = 0xFFFF;
                            }
                            break;
                        case 0x3D:
                            var_r5 = 0xFFFF;
                            func_ov117_020e5f50(&tp, &data_ov117_020f0f18);
                            break;
                        case 0x3E:
                        case 0x3F:
                        case 0x40:
                        case 0x41:
                        case 0x42:
                        case 0x43:
                            var_r5 = 0xFFFF;
                            if (((u32) (((E8 *) &data_ov117_020f1718)[(s32) ((data_ov117_020f1718.base + temp_r0) - 0x3E)].w
                                        << 0x1E) >>
                                 0x1F) != 0) {
                                func_020037e8(0x66);
                                func_ov117_020e2510();
                                temp_r9_3 = (data_ov117_020f1718.base + temp_r0) - 0x3E;
                                ((E8 *) &data_ov117_020f1718)[(s32) temp_r9_3].w =
                                    ((E8 *) &data_ov117_020f1718)[(s32) temp_r9_3].w | 4;
                                data_ov117_020f23e0.mode   = 0x40;
                                temp_r1_4                  = (data_ov117_020f1718.base + temp_r0) - 0x3E;
                                data_ov117_020f1d18.unk_60 = temp_r1_4;
                                func_ov117_020e2d30((u32) (((E8 *) &data_ov117_020f1718)[(s32) temp_r1_4].w << 0x14) >> 0x17);
                                func_ov117_020ea064();
                            }
                            break;
                        case 0x44:
                        case 0x45:
                        case 0x46:
                            var_r5 = 0xFFFF;
                            func_020037e8(0x82);
                            data_ov117_020f1d18.unk_60 = -1;
                            data_ov117_020f1d18.lo     = temp_r0 - 0x41;
                            data_ov117_020f1d18.b8     = 0;
                            data_ov117_020f0f18.unk_14 = (s32) (data_ov117_020f0f18.unk_14 & ~1);
                            func_ov117_020e2510();
                            func_ov117_020eb470(data_ov117_020f1d18.lo);
                            func_ov117_020e698c(0, 1, 0);
                            MIi_CpuClear32(0, func_0200a840(), 0x800);
                            MIi_CpuClear32(0, func_0200a7ec(), 0x1000);
                            break;
                        case 0x47:
                        case 0x48:
                            func_020037e8(0x88);
                            data_ov117_020f2e94.sel = (s32) ((data_ov117_020f2e94.sel & ~0xFF) | (u8) temp_r0);
                            if (func_ov117_020e6c70(temp_r0, &data_ov117_020f3da0) == 0) {
                                var_r5 = 0xFFFF;
                            }
                            break;
                        case 0x49:
                            var_r5 = 0xFFFF;
                            func_ov117_020e5f50(&tp, &data_ov117_020f3da0);
                            break;
                        case 0x4A:
                        case 0x4B:
                        case 0x4C:
                        case 0x4D:
                        case 0x4E:
                        case 0x4F:
                            var_r5 = 0xFFFF;
                            if (((u32) (((E8 *) &data_ov117_020f2e94)[(s32) ((data_ov117_020f2e94.base + temp_r0) - 0x4A)].w
                                        << 0x1E) >>
                                 0x1F) != 0) {
                                func_020037e8(0x66);
                                func_ov117_020e2538();
                                temp_r9_4 = (data_ov117_020f2e94.base + temp_r0) - 0x4A;
                                ((E8 *) &data_ov117_020f2e94)[(s32) temp_r9_4].w =
                                    ((E8 *) &data_ov117_020f2e94)[(s32) temp_r9_4].w | 4;
                                data_ov117_020f23e0.mode   = 0x100;
                                temp_r1_5                  = (data_ov117_020f2e94.base + temp_r0) - 0x4A;
                                data_ov117_020f3d94.unk_20 = temp_r1_5;
                                func_ov117_020e2c38((u32) (((E8 *) &data_ov117_020f2e94)[(s32) temp_r1_5].w << 0x14) >> 0x17);
                                data_ov117_020f3d94.f9 = 0;
                                func_ov117_020ea064();
                            }
                            break;
                        case 0x50:
                        case 0x51:
                        case 0x52:
                            var_r5 = 0xFFFF;
                            func_020037e8(0x82);
                            data_ov117_020f3d94.unk_20 = -1;
                            data_ov117_020f3d94.lo     = temp_r0 - 0x4A;
                            data_ov117_020f3d94.b8     = 0;
                            data_ov117_020f0f30.b0     = 0;
                            func_ov117_020e2538();
                            func_ov117_020eb470(data_ov117_020f3d94.lo);
                            func_ov117_020e6820(0, 1, 0);
                            MIi_CpuClear32(0, func_0200a840(), 0x800);
                            MIi_CpuClear32(0, func_0200a7ec(), 0x1000);
                            break;
                        case 0x53:
                            if (data_ov117_020f3d94.unk_20 != -1) {
                                temp_r4 =
                                    M2C_FIELD(data_0203673c, s32 *, 4) + 8 +
                                    (((u32) (((E8 *) &data_ov117_020f2e94)[(s32) data_ov117_020f3d94.unk_20].w << 0x14) >>
                                      0x17)
                                     << 5);
                                var_r5 = 0xFFFF;
                                func_020037e8(0x66);
                                if (M2C_FIELD(temp_r4, u16 *, 0xA) == 0) {
                                    data_ov117_020f3d94.f9 = (data_ov117_020f3d94.f9 + 1) & 1;
                                } else {
                                    ((B3db6 *) (data_ov117_020f3da0 + 0x16))->f9++;
                                    if (data_ov117_020f3d94.f9 == 3) {
                                        data_ov117_020f3d94.f9 = 0;
                                    }
                                }
                            }
                            break;
                        case 0x56:
                        case 0x57:
                        case 0x58:
                        case 0x59:
                        case 0x5A:
                        case 0x5B:
                        case 0x5C:
                            if (data_ov117_020f3d94.unk_20 != -1) {
                                func_020037e8(0x87);
                                data_ov117_020f0f30.v = temp_r0;
                                if (func_ov117_020e3b24(temp_r0) == 0) {
                                    data_ov117_020f0f30.v = 0;
                                } else {
                                    data_ov117_020f0f30.v = temp_r0;
                                    func_ov117_020ebabc(temp_r0 - 0x55, 0);
                                    data_ov117_020f0f30.v = 0;
                                }
                            }
                            break;
                        case 0x54:
                        case 0x55:
                            if (data_ov117_020f3d94.unk_20 != -1) {
                                temp_r9_5 = M2C_FIELD(data_0203673c, s32 *, 4) + 8;
                                temp_r8 =
                                    (u32) (((E8 *) &data_ov117_020f2e94)[(s32) data_ov117_020f3d94.unk_20].w << 0x14) >> 0x17;
                                func_020037e8(0x87);
                                data_ov117_020f0f30.v = temp_r0;
                                if (func_ov117_020e3b24(temp_r0) == 0) {
                                    data_ov117_020f0f30.v = 0;
                                } else {
                                    data_ov117_020f0f30.v = temp_r0;
                                    temp_r0_6             = *(s32 *) (temp_r9_5 + (temp_r8 << 5));
                                    if (temp_r0 == 0x54) {
                                        func_ov117_020ebabc(((u32) (temp_r0_6 << 0x12) >> 0x1C) + 8, 0);
                                    } else {
                                        func_ov117_020ebabc(((u32) (temp_r0_6 << 8) >> 0x1D) + 0x10, 0);
                                    }
                                    data_ov117_020f0f30.v = 0;
                                }
                            }
                            break;
                        case 0x5D:
                        case 0x5E:
                            if (data_ov117_020f3d94.unk_20 != -1) {
                                temp_r8_2 =
                                    M2C_FIELD(data_0203673c, s32 *, 4) + 8 +
                                    (((u32) (((E8 *) &data_ov117_020f2e94)[(s32) data_ov117_020f3d94.unk_20].w << 0x14) >>
                                      0x17)
                                     << 5);
                                func_020037e8(0x87);
                                data_ov117_020f0f30.v = temp_r0;
                                if (func_ov117_020e3b24(temp_r0) == 0) {
                                    data_ov117_020f0f30.v = 0x65;
                                } else {
                                    data_ov117_020f0f30.v = temp_r0;
                                    if (temp_r0 == 0x5D) {
                                        if (M2C_FIELD(temp_r8_2, u16 *, 8) != 0) {
                                            func_ov117_020ebabc(temp_r0 - 0x54, 1);
                                        }
                                    } else if (M2C_FIELD(temp_r8_2, u16 *, 0xA) != 0) {
                                        func_ov117_020ebabc(temp_r0 - 0x54, 2);
                                    }
                                    data_ov117_020f0f30.v = 0x65;
                                }
                            }
                            break;
                        case 0x22:
                        case 0x23:
                        case 0x24:
                        case 0x25:
                            if (data_ov117_020f23e0.mode == 2) {
                                var_r5 = 0xFFFF;
                                func_020037e8(0x87);
                                data_ov117_020f1310.unk_2 =
                                    (u16) ((data_ov117_020f1310.unk_2 & ~0x1FE) | ((u32) ((u16) temp_r0 << 0x18) >> 0x17));
                                if (func_ov117_020e3b24(temp_r0) == 0) {
                                    data_ov117_020f1310.unk_2 = (u16) ((data_ov117_020f1310.unk_2 & ~0x1FE) | 0xCA);
                                } else {
                                    temp_r0_7 = M2C_FIELD(
                                        (temp_r0 + (data_ov117_020f0ee4 + (data_ov117_020f1310.unk_0 * 0x14))), u8 *, -0x1A);
                                    if (temp_r0_7 != 0) {
                                        func_ov117_020ebabc(temp_r0_7, 3);
                                    }
                                    data_ov117_020f1310.unk_2 = (u16) ((data_ov117_020f1310.unk_2 & 0xFFFFFE01) | 0xCA);
                                }
                            }
                            break;
                        case 0x5F:
                        case 0x60:
                        case 0x61:
                        case 0x62:
                        case 0x63:
                        case 0x64:
                            if (data_ov117_020f23e0.mode == 4) {
                                func_020037e8(0x87);
                                data_ov117_020f0f00.unk_16 = (u16) ((data_ov117_020f0f00.unk_16 & 0xFFFFFE01) |
                                                                    ((u32) ((u16) temp_r0 << 0x18) >> 0x17));
                                func_ov117_020e74b8((data_ov117_020f0f00.unk_1 + temp_r0) - 0x5F);
                                if (func_ov117_020e3b24(temp_r0) == 0) {
                                    data_ov117_020f0f00.unk_16 = (u16) ((data_ov117_020f0f00.unk_16 & 0xFFFFFE01) | 0xCA);
                                    func_ov117_020e7450();
                                } else {
                                    func_ov117_020ebabc((data_ov117_020f0f00.unk_1 + temp_r0) - 0x5F, 4);
                                    data_ov117_020f0f00.unk_16 = (u16) ((data_ov117_020f0f00.unk_16 & 0xFFFFFE01) | 0xCA);
                                    func_ov117_020e7450();
                                }
                            }
                            break;
                    }
                    if (var_r5 == 0xFFFF) {
                        var_r6 = 1;
                    }
                } else {
                    if (var_r5 > 0) {
                        var_r6 = 1;
                        var_r5 -= 1;
                    } else {
                        var_r6 = 0;
                    }
                }
            }
        } else {
            ResetSel();
            var_r5 = 0x10;
            var_r6 = 0;
        }
    }
}
