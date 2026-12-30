#include "m2c.h"

void func_02007d34();
void func_020840a4();
s32 func_02083870();
void func_02088e58();
void func_02052688();
void func_02068e98();
void func_02004fb8();
void func_0208a258();
extern M2C_UNK data_020e200c;
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_020fea78;
extern M2C_UNK data_02102044;

void func_020866c0(void *arg0) {
    s16 temp_r1;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r6;

    if (M2C_FIELD(arg0, u8 *, 0x84) != 0) {
        func_02007d34(&data_020fdf08);
        M2C_FIELD(arg0, u8 *, 0x84) = 0U;
    }
    func_020840a4(&data_020fea78, (s32) (s16) * ((M2C_UNK *) ((s8 *) &data_020e200c + (M2C_FIELD(arg0, s16 *, 4) * 4))),
                  (s32) (s16) M2C_FIELD(arg0, s32 *, 0), 1, 1);
    func_02083870(&data_020fea78, (s32) (s16) * ((M2C_UNK *) ((s8 *) &data_020e200c + (M2C_FIELD(arg0, s16 *, 4) * 4))),
                  (s32) (s16) M2C_FIELD(arg0, s32 *, 0));
    if (M2C_FIELD(arg0, s16 *, 0x26) != 0) {
        M2C_FIELD(arg0, s16 *, 0x26) = 0;
        func_02088e58(M2C_FIELD(arg0, s32 *, 0x98));
    }
    M2C_FIELD(arg0, s32 *, 0x18) = 0xE;
    func_02052688(arg0 + 0x80);
    func_02068e98(arg0 + 0xA0);
    var_r6                        = 0;
    M2C_FIELD(arg0, s8 *, 0x128)  = 0;
    M2C_FIELD(arg0, s16 *, 0x12A) = 0;
    M2C_FIELD(arg0, s16 *, 0x12C) = 0;
    do {
        temp_r0 = ((struct {
                      u8 p[0xC8];
                      s32 v[1];
                  } *) (arg0))
                      ->v[var_r6];
        if (temp_r0 != 0) {
            func_02004fb8(temp_r0);
            ((struct {
                u8 p[0xC8];
                s32 v[1];
            } *) (arg0))
                ->v[var_r6] = 0;
        }
        var_r6 += 1;
    } while (var_r6 < 2);
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0xD0);
    if (temp_r0_2 != 0) {
        func_02004fb8(temp_r0_2);
        M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    }
    M2C_FIELD(arg0, s16 *, 8)    = 0;
    M2C_FIELD(arg0, s16 *, 6)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = -1;
    M2C_FIELD(arg0, s32 *, 0x14) = -1;
    temp_r1                      = M2C_FIELD(arg0, s16 *, 0x126);
    if (temp_r1 == -1) {
        return;
    }
    func_0208a258(&data_02102044, (s32) (u16) temp_r1, (s32) (u8) M2C_FIELD(arg0, s32 *, 0));
    M2C_FIELD(arg0, s16 *, 0x126) = -1;
}
