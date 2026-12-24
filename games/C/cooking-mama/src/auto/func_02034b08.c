/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_02019808();                                /* extern */
s32 func_0202bdf4();                             /* extern */
M2C_UNK func_0202bfe4();                /* extern */
M2C_UNK func_0202ec14();                     /* extern */
void *func_0202f368();                              /* extern */
M2C_UNK func_020380f0();                   /* extern */
M2C_UNK func_0206e764();                            /* extern */
void *func_0206eab8();                              /* extern */
extern M2C_UNK data_0210bcb4;
extern M2C_UNK func_02019c34;

void func_02034b08(void) {
    void *temp_r10;
    s32 var_r9;
    s32 temp_r8;
    void *temp_r0;
    void *temp_r0_2;

    temp_r10 = func_0202f368();
    func_0206e764();
    if (!(M2C_FIELD(temp_r10, s32 *, 0x24) & 2)) {
        var_r9 = 0;
        do {
            temp_r8 = var_r9 + 0x30;
            if (func_0202bdf4(((s32 *) &data_0210bcb4)[temp_r8]) != 0) {
                temp_r0 = func_0206eab8();
                M2C_FIELD(temp_r0, u32 *, 0) =
                    (u32) ((M2C_FIELD(temp_r0, s32 *, 4) * M2C_FIELD(temp_r0, u32 *, 0)) + M2C_FIELD(temp_r0, s32 *, 8));
                if ((u16) ((u32) (((u32) M2C_FIELD(temp_r0, u32 *, 0) >> 0x10) * 0xA) >> 0x10) == 0) {
                    if (M2C_FIELD(temp_r10, s32 *, 0x24) & 1) {
                        func_0202bfe4(((s32 *) &data_0210bcb4)[temp_r8], 6);
                    } else {
                        func_0202bfe4(((s32 *) &data_0210bcb4)[temp_r8], 7);
                    }
                    temp_r0_2                      = func_0206eab8();
                    M2C_FIELD(temp_r0_2, u32 *, 0) = (u32) ((M2C_FIELD(temp_r0_2, s32 *, 4) * M2C_FIELD(temp_r0_2, u32 *, 0)) +
                                                            M2C_FIELD(temp_r0_2, s32 *, 8));
                    M2C_FIELD(((s32 *) &data_0210bcb4)[temp_r8], s16 *, 6) =
                        (s16) ((u16) ((u32) (((u32) M2C_FIELD(temp_r0_2, u32 *, 0) >> 0x10) * 0x50) >> 0x10) + 0x58);
                }
            }
            var_r9 += 1;
        } while (var_r9 <= 1);
        if (func_0202bdf4(M2C_FIELD(&data_0210bcb4, s32 *, 0xC)) != 0) {
            func_0202bfe4(M2C_FIELD(&data_0210bcb4, s32 *, 0xC), 2);
        }
    } else {
        if ((s32) M2C_FIELD(M2C_FIELD(&data_0210bcb4, void **, 0), s16 *, 8) < 0xFA) {
            M2C_FIELD(M2C_FIELD(&data_0210bcb4, void **, 0), s16 *, 8) =
                (s16) (M2C_FIELD(M2C_FIELD(&data_0210bcb4, void **, 0), s16 *, 8) + 2);
            if ((s32) M2C_FIELD(M2C_FIELD(&data_0210bcb4, void **, 0), s16 *, 8) >= 0xFA) {
                func_0202ec14(0x24);
            }
        }
    }
    if (func_02019808() != 3) {
        return;
    }
    func_020380f0(&func_02019c34);
    M2C_FIELD(temp_r10, s32 *, 0x10) = 1;
}
