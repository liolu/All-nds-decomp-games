/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    u8 unk_08;
    u8 unk_09;
} Unk2;

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x90];
    u8 unk_90;
    u8 unk_91[0x1f8];
    s8 unk_289;
    s16 unk_28a;
    u8 unk_28c[0x14];
    s16 unk_2a0;
    s16 unk_2a2;
    u8 unk_2a4;
    u8 unk_2a5[0xf];
    void *unk_2b4;
    u8 unk_2b8[0x7c];
    s8 unk_334;
    u8 unk_335[0x3];
    s16 unk_338;
    u8 unk_33a[0x182];
    u8 unk_4bc;
} Obj;

void func_0208b84c();
void func_02091bd0();
void func_0208b428();
M2C_UNK func_02085f14();                            /* extern */
s8 func_02088550();                                 /* extern */
s16 func_02090c10();                                /* extern */
s32 func_02090fc4();                     /* extern */

s32 func_0208b904(Obj *arg0) {
    s32 temp_r1_2;
    Unk2 *temp_r2;
    s32 var_r5;
    Unk1 *temp_r3;
    s32 temp_r4;
    s32 temp_r1;

    temp_r1 = arg0->unk_289;
    if (temp_r1 != 0) {
        arg0->unk_289 = (s8) (temp_r1 - 1);
        if (arg0->unk_289 & 1) {
            return 0;
        }
    }
    temp_r4 = func_02090fc4((u8) arg0->unk_2a0, arg0->unk_2a2, arg0->unk_2a4);
    func_0208b84c(arg0);
    arg0->unk_28a = func_02090c10();
    temp_r3       = (Unk1 *) (arg0->unk_2b4);
    if (temp_r3->unk_00 != 0) {
        if ((arg0->unk_338 != 0) && ((s32) arg0->unk_28a > (s32) temp_r3->unk_02)) {
            arg0->unk_338 = 0;
            if (arg0->unk_4bc == 0) {
                func_02085f14();
            }
        }
        if (arg0->unk_28a == M2C_FIELD(arg0->unk_2b4, u8 *, 1)) {
            arg0->unk_338 = 1;
            arg0->unk_334 = func_02088550();
        }
    }
    if (arg0->unk_90 != 0) {
        var_r5 = 0;
        do {
            temp_r2   = (Unk2 *) (arg0->unk_2b4 + (var_r5 * 2));
            temp_r1_2 = temp_r2->unk_08;
            if ((temp_r1_2 != 0) && (arg0->unk_28a == temp_r1_2)) {
                func_02091bd0((s32) temp_r2->unk_09, (u8 *) arg0 + 0x30);
            }
            var_r5 += 1;
        } while (var_r5 < 2);
    }
    func_0208b428(arg0);
    return temp_r4;
}
