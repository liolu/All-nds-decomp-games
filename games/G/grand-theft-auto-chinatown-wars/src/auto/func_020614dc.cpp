/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void v();
};
extern "C" {
M2C_UNK func_0200bf0c(...);               
M2C_UNK func_0200c384(...);                 
M2C_UNK func_0200c420(...);                 
M2C_UNK func_02012a00(...);                   
s32 func_02052f40(...);                       
M2C_UNK func_02054648(...);                            
s8 *func_02056074(...);                        
M2C_UNK func_0205d7c8(...);                      
M2C_UNK func_02061824(...);                      
M2C_UNK func_02061f80(...);                      
extern M2C_UNK data_021818e4;
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021e273c;
extern s32 data_021f114c;
extern s8 * data_027e06f8;

void func_020614dc(s8 *arg0) {
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];
    s32 temp_r2;
    s32 var_r2;
    s32 var_r4;
    u16 temp_r1;
    u8 temp_r1_2;
    s8 *temp_r0;
    s8 *temp_r0_2;
    s8 *temp_r0_3;
    s8 *temp_r2_2;
    s8 *temp_r2_3;

    func_02054648();
    ((VC0 *) ((s8 *)(arg0) + 0x49C))->v();
    if ((M2C_FIELD(arg0, u8 *, 0x48C) == 0) && ((s32) M2C_FIELD(&data_021e273c, s32 *, 0x18) <= 3)) {
        temp_r0 = (s8 *) (func_02056074(arg0 + 0x3E4));
        M2C_FIELD(temp_r0, u8 *, 0x12) = (u8) ((u8) (4 | (M2C_FIELD(temp_r0, u8 *, 0x12) & 3)));
    }
    func_02061824(arg0);
    temp_r1 = (u16) (M2C_FIELD(arg0, u16 *, 0x81C));
    if (temp_r1 != 0) {
        M2C_FIELD(arg0, u16 *, 0x81C) = (u16) ((u16) (temp_r1 - 1));
    }
    if (M2C_FIELD(arg0, u8 *, 0xC05) == 0) {
        if ((func_02056074(arg0 + 0x824) == NULL) || (M2C_FIELD(arg0, u8 *, 0xBF8) == 0)) {

        } else {
            M2C_FIELD(arg0, u32 *, 0x908) = (u32) ((u32) (M2C_FIELD(arg0, u32 *, 0x908) + 1));
            if (M2C_FIELD(arg0, u8 *, 0xC03) != 0) {
                if ((M2C_FIELD(func_02056074(arg0 + 0x824), u8 *, 0xF) == 0) && (M2C_FIELD(func_02056074(arg0 + 0x824), u8 *, 0xC) != 0)) {
                    M2C_FIELD(arg0, u8 *, 0xC07) = (u8) ((u8) (M2C_FIELD(arg0, u8 *, 0xC07) + 1));
                    if ((u32) M2C_FIELD(arg0, u8 *, 0xC07) >= 4U) {
                        M2C_FIELD(arg0, u8 *, 0xC07) = (u8) (0U);
                        M2C_FIELD(arg0, u8 *, 0xC01) = (u8) (0U);
                        M2C_FIELD(arg0, s8 *, 0xC08) = (s8) ((s8) (M2C_FIELD(arg0, s8 *, 0xC08) - 1));
                        if ((s32) M2C_FIELD(arg0, s8 *, 0xC08) >= 0) {
                            func_02012a00(&data_021818e4);
                        }
                    }
                }
            } else if ((M2C_FIELD(arg0, u8 *, 0xC01) != 0) && (M2C_FIELD(arg0, u32 *, 0x908) == 0xC)) {
                M2C_FIELD(arg0, u8 *, 0xC01) = (u8) (0U);
                func_02012a00(&data_021818e4);
            }
            if (((u32) M2C_FIELD(arg0, u32 *, 0x908) > (u32) (0x19 * M2C_FIELD(func_02056074(arg0 + 0x824), u8 *, 0xE))) || (M2C_FIELD(arg0, u8 *, 0xC03) != 0)) {
                func_0200c384(func_02056074(arg0 + 0x824), 1);
                M2C_FIELD(arg0, u32 *, 0x908) = (u32) (0U);
            } else if ((u32) M2C_FIELD(arg0, u32 *, 0x908) > (u32) (6 * M2C_FIELD(func_02056074(arg0 + 0x824), u8 *, 0xE))) {
                func_0200c420(func_02056074(arg0 + 0x824), 1);
                func_0200c384(func_02056074(arg0 + 0x824), 0);
            }
        }
    } else if ((M2C_FIELD(arg0, u8 *, 0xBF8) != 0) && (func_02056074(arg0 + 0x824) != NULL)) {
        func_0200c420(func_02056074(arg0 + 0x824), 1);
        func_0200c384(func_02056074(arg0 + 0x824), 0);
    }
    if ((M2C_FIELD(arg0, u8 *, 0x138) != 0) && (M2C_FIELD(arg0, s32 *, 0x134) != 3)) {
        func_0205d7c8(arg0 + 0xA0);
    }
    temp_r0_2 = (s8 *) (M2C_FIELD(arg0, s8 **, 0x8DC));
    if (temp_r0_2 == NULL) {

    } else if ((M2C_FIELD(temp_r0_2, u8 *, 0xC) != 0) && ((M2C_FIELD(data_027e06f8, u8 *, 0xECB) != 0) || (((s32) M2C_FIELD(&data_021e273c, s32 *, 0x18) > 3) && (M2C_FIELD(data_027e06f8, u8 *, 0xDF1) != 0)) || (((u32) (data_021f114c << 8) >> 0x1F) == 0) || (func_02052f40(&data_021e1a3c) != 0x10))) {
        M2C_FIELD(arg0, u8 *, 0x904) = (u8) (0U);
        func_0200c420(M2C_FIELD(arg0, s8 **, 0x8DC));
        (*(s32 *) sp8) = 0;
        func_0200bf0c(M2C_FIELD(arg0, s8 **, 0x8DC), sp8);
    } else {
        temp_r1_2 = (u8) (M2C_FIELD(arg0, u8 *, 0x904));
        if ((temp_r1_2 != 0) && (temp_r1_2 != 0xFF)) {
            temp_r2 = (s32) (M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x8DC), s16 *, 0x20) * 0x10);
            if (temp_r2 <= 0x1000) {
                var_r2 = (s32) (temp_r2 + 0x147);
                if (var_r2 > 0x1000) {
                    var_r2 = (s32) (0x1000);
                }
                (*(s32 *) sp4) = var_r2;
                func_0200bf0c(M2C_FIELD(arg0, s8 **, 0x8DC), sp4);
            }
            if (M2C_FIELD(arg0, u8 *, 0x904) == 0xD2) {
                func_0200c420(M2C_FIELD(arg0, s8 **, 0x8DC), 1);
                if (M2C_FIELD(arg0, u8 *, 0xC03) != 0) {
                    temp_r2_2 = (s8 *) (M2C_FIELD(arg0, s8 **, 0x8DC));
                    M2C_FIELD(temp_r2_2, u8 *, 0x12) = (u8) ((u8) (4 | (M2C_FIELD(temp_r2_2, u8 *, 0x12) & 3)));
                } else {
                    temp_r2_3 = (s8 *) (M2C_FIELD(arg0, s8 **, 0x8DC));
                    M2C_FIELD(temp_r2_3, u8 *, 0x12) = (u8) ((u8) (0x10 | (M2C_FIELD(temp_r2_3, u8 *, 0x12) & 3)));
                }
            }
            M2C_FIELD(arg0, u8 *, 0x904) = (u8) ((u8) (M2C_FIELD(arg0, u8 *, 0x904) - 1));
        } else {
            temp_r0_3 = (s8 *) (M2C_FIELD(arg0, s8 **, 0x8DC));
            if (M2C_FIELD(temp_r0_3, u8 *, 0xC) != 0) {
                var_r4 = (s32) ((M2C_FIELD(temp_r0_3, s16 *, 0x20) * 0x10) - 0x147);
                if (var_r4 <= 0) {
                    var_r4 = (s32) (0);
                    func_0200c420(temp_r0_3, 0);
                    if (M2C_FIELD(arg0, u8 *, 0x904) == 0xFF) {
                        M2C_FIELD(arg0, u8 *, 0x904) = (u8) (0xD2U);
                    }
                }
                (*(s32 *) sp0) = var_r4;
                func_0200bf0c(M2C_FIELD(arg0, s8 **, 0x8DC), sp0);
            }
        }
    }
    func_02061f80(arg0);
}
}
