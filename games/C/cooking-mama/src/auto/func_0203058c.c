/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202f368();
s32 func_0206e764();
s32 func_0202bdf4();
s32 func_0206eab8();
s32 func_0202bfe4();
s32 func_02019808();
void func_020380f0();
extern void *data_0210b1cc;
extern M2C_UNK func_02019c34;

void func_0203058c(void) {
    s32 temp_r10;
    s32 var_r9;
    s32 temp_r8;
    s32 temp_r0;
    void *temp_r0_2;
    s32 var_r0;
    void *temp_r0_3;

    temp_r10 = func_0202f368();
    func_0206e764();
    if (!(M2C_FIELD(temp_r10, s32 *, 0x24) & 4)) {
        if (M2C_FIELD(temp_r10, s32 *, 0x24) & 0x400) {
            var_r9 = 0;
            do {
                temp_r8 = var_r9 + 0x2E;
                temp_r0 = func_0202bdf4((s32) (&data_0210b1cc)[temp_r8]);
                if (temp_r0 != 0) {
                    temp_r0_2                      = (void *) func_0206eab8(temp_r0);
                    M2C_FIELD(temp_r0_2, u32 *, 0) = (u32) ((M2C_FIELD(temp_r0_2, s32 *, 4) * M2C_FIELD(temp_r0_2, u32 *, 0)) +
                                                            M2C_FIELD(temp_r0_2, s32 *, 8));
                    if ((u16) ((u32) (((u32) M2C_FIELD(temp_r0_2, u32 *, 0) >> 0x10) * 0xA) >> 0x10) == 0) {
                        if (M2C_FIELD(temp_r10, s32 *, 0x24) & 1) {
                            var_r0 = func_0202bfe4((s32) (&data_0210b1cc)[temp_r8], 6);
                        } else {
                            var_r0 = func_0202bfe4((s32) (&data_0210b1cc)[temp_r8], 7);
                        }
                        temp_r0_3 = (void *) func_0206eab8(var_r0);
                        M2C_FIELD(temp_r0_3, u32 *, 0) =
                            (u32) ((M2C_FIELD(temp_r0_3, s32 *, 4) * M2C_FIELD(temp_r0_3, u32 *, 0)) +
                                   M2C_FIELD(temp_r0_3, s32 *, 8));
                        M2C_FIELD((&data_0210b1cc)[temp_r8], s16 *, 6) =
                            (s16) ((u16) ((u32) (((u32) M2C_FIELD(temp_r0_3, u32 *, 0) >> 0x10) * 0x50) >> 0x10) + 0x58);
                    }
                }
                var_r9 += 1;
            } while (var_r9 <= 1);
        }
    } else {
        if ((s32) M2C_FIELD(data_0210b1cc, s16 *, 8) < 0xFA) {
            M2C_FIELD(data_0210b1cc, s16 *, 8) = (s16) (M2C_FIELD(data_0210b1cc, s16 *, 8) + 2);
        }
    }
    if (func_02019808() != 3) {
        return;
    }
    func_020380f0(&func_02019c34);
    M2C_FIELD(temp_r10, s32 *, 0x10) = 1;
}
