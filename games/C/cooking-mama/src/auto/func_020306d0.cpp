/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"
extern "C" {
s32 func_0202f368(...);
s32 func_0206e770(...);
s32 func_0206e764(...);
void func_0203773c(...);
s32 func_0202bfe4(...);
s32 func_0202ec14(...);
extern M2C_UNK data_020b0234;
extern s32 data_0210b1a0;
extern s32 data_0210b1cc;
extern M2C_UNK func_0203058c;

void func_020306d0(void) {
    s32 var_ip;
    s32 temp_r5;
    s32 temp_r4;
    s32 temp_r0;
    s32 temp_r2;
    u16 temp_r3;
    u16 temp_r7;
    s32 temp_r2_2;
    u16 temp_r1;

    temp_r5 = (s32) (func_0202f368());
    temp_r4 = (s32) (func_0206e770());
    temp_r0 = (s32) (func_0206e764());
    temp_r2 = (s32) (M2C_FIELD(temp_r5, s32 *, 0x24));
    var_ip  = (s32) (0);
    if (!(temp_r2 & 0x400)) {
        return;
    }
    temp_r3 = (u16) (M2C_FIELD(temp_r4, u16 *, 0));
    if (((s32) M2C_FIELD(&data_020b0234, s16 *, 0) <= (s32) temp_r3) &&
        ((s32) temp_r3 <= (s32) M2C_FIELD(&data_020b0234, s16 *, 4))) {
        temp_r7 = (u16) (M2C_FIELD(temp_r4, u16 *, 2));
        if (((s32) M2C_FIELD(&data_020b0234, s16 *, 2) <= (s32) temp_r7) &&
            ((s32) temp_r7 <= (s32) M2C_FIELD(&data_020b0234, s16 *, 6)) && (M2C_FIELD(temp_r0, u16 *, 4) == 1)) {
            M2C_FIELD(temp_r5, u16 *, 0x3C) = (u16) ((u16) M2C_FIELD(temp_r0, u16 *, 2));
            data_0210b1a0                   = 0;
            M2C_FIELD(temp_r5, s32 *, 0x24) |= 0x10;
            return;
        }
    }
    temp_r2_2 = (s32) (temp_r2 & 0x10);
    if ((temp_r2_2 != 0) && (M2C_FIELD(temp_r4, u16 *, 4) != 1)) {
        M2C_FIELD(temp_r5, s32 *, 0x24) &= 0xFFEF;
        return;
    }
    if (((s32) M2C_FIELD(&data_020b0234, s16 *, 0) <= (s32) temp_r3) &&
        ((s32) temp_r3 <= (s32) M2C_FIELD(&data_020b0234, s16 *, 4))) {
        var_ip = (s32) (1);
    }
    if ((temp_r2_2 != 0) && (var_ip == 1) && (data_0210b1a0 == 5)) {
        if (((s32) M2C_FIELD(temp_r5, s16 *, 0x3E) < 4) &&
            ((s32) M2C_FIELD(temp_r4, u16 *, 2) >= (s32) ((s16) M2C_FIELD(temp_r5, u16 *, 0x3C) + 0x32))) {
            func_0203773c(2);
            func_0202bfe4(data_0210b1cc, (M2C_FIELD(temp_r5, s16 *, 0x3E) * 2) + 1);
            M2C_FIELD(temp_r5, M2C_UNK **, 0) = (M2C_UNK *) (&func_0203058c);
            return;
        }
        temp_r1 = (u16) (M2C_FIELD(temp_r4, u16 *, 2));
        if ((s32) temp_r1 >= (s32) ((s16) M2C_FIELD(temp_r5, u16 *, 0x3C) + 3)) {
            func_0202ec14(0x22, temp_r1, temp_r2_2);
            M2C_FIELD(temp_r5, s32 *, 0x24) &= 0xFFEF;
            M2C_FIELD(temp_r5, s32 *, 0x28) |= 0x100;
            M2C_FIELD(temp_r5, u16 *, 0x3C) = (u16) ((u16) M2C_FIELD(temp_r4, u16 *, 2));
            return;
        }
        data_0210b1a0 = 0;
    }
    data_0210b1a0 += 1;
}
}
