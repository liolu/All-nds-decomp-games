#include "m2c.h"

typedef struct TPD {
    u16 x, y, touch, valid;
} TPD;
typedef struct D {
    u8 p[0x858];
    u32 a_lo : 8;
    u32 a_mid : 8;
    u32 a_hi : 16;
    u32 b_lo : 16;
    u32 b_bit : 1;
    u32 b_mid : 7;
    u32 b_st : 2;
    u32 b_hi : 6;
} D;
extern D data_ov115_020e9140;
void Option_RunFrame(void);
void TP_RequestSamplingAsync(void);
s32 TP_WaitCalibratedResult(TPD *);
s32 Option_HitTestButtons(u16, u16, s32, s32, s32, s32);
void Sound_PlaySe(s32);
s32 Option_WaitButtonRelease(s32);

s32 Option_AskYesNo(void) {
    TPD tp;
    s32 r4;
    s32 r5;
    s32 r;
    r5 = 0;
    r4 = 0x10;
    while (1) {
        Option_RunFrame();
        do {
            TP_RequestSamplingAsync();
        } while (TP_WaitCalibratedResult(&tp) != 0);
        if (tp.touch == 1) {
            if (tp.valid == 0) {
                if (r5 == 0) {
                    if (r4 > 0) {
                        r5 = 1;
                        r4--;
                    } else {
                        r5 = 0;
                    }
                    r = Option_HitTestButtons(tp.x, tp.y, 0, 0x34, data_ov115_020e9140.b_bit, data_ov115_020e9140.a_mid);
                    switch (r) {
                        case 0x29:
                            Sound_PlaySe(0x66);
                            data_ov115_020e9140.b_st = 1;
                            if (Option_WaitButtonRelease(r) == 0) {
                                data_ov115_020e9140.b_st = 0;
                                break;
                            }
                            return 1;
                        case 0x2a:
                            Sound_PlaySe(0x66);
                            data_ov115_020e9140.b_st = 2;
                            if (Option_WaitButtonRelease(r) == 0) {
                                data_ov115_020e9140.b_st = 0;
                                break;
                            }
                            return 0;
                    }
                } else {
                    if (r4 > 0) {
                        r5 = 1;
                        r4--;
                    } else {
                        r5 = 0;
                    }
                }
            }
        } else {
            r4 = 0x10;
            r5 = 0;
        }
    }
}
