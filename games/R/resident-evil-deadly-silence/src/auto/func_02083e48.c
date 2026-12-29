/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    void *unk_00;
    u8 unk_04[0x2c];
    u8 unk_30;
    u8 unk_31[0x17];
    void *unk_48;
    u8 unk_4c[0x4];
    void *unk_50;
} Unk1;

typedef struct {
    u8 unk_00[0xd4];
    void *unk_d4;
    u8 unk_d8[0x4];
    s32 unk_dc;
    u8 unk_e0[0x8];
    u8 unk_e8;
    u8 unk_e9;
} Obj;

M2C_UNK func_02083c20();                          /* extern */
M2C_UNK func_0208487c();                         /* extern */
M2C_UNK func_020884f0();                         /* extern */
void *func_02088580();                              /* extern */
M2C_UNK func_0208e158();                         /* extern */
M2C_UNK func_02095798();                            /* extern */
M2C_UNK func_02095808();                            /* extern */

typedef struct {
    u8 _p : 3;
    u8 f : 1;
} BF_u8_3_1;
typedef struct {
    u8 f : 1;
} BF_u8_0_1;

void func_02083e48(Unk1 *arg0) {
    u8 temp_r2;
    u8 temp_r2_2;
    u8 var_r0;
    Obj *temp_r0;
    void *temp_r0_2;

    temp_r0         = (Obj *) func_02088580();
    temp_r0->unk_e9 = (u8) (temp_r0->unk_e9 - 1);
    func_0208487c((s32) arg0);
    temp_r0_2                            = (u8 *) temp_r0 + 0x11C;
    temp_r2                              = M2C_FIELD((temp_r0->unk_dc + (arg0->unk_30 * 0x10)), u8 *, 6);
    *(s8 *) ((s8 *) temp_r0_2 + temp_r2) = *(s8 *) ((s8 *) temp_r0_2 + temp_r2) - 1;
    temp_r2_2                            = M2C_FIELD((temp_r0->unk_dc + (arg0->unk_30 * 0x10)), u8 *, 6);
    if ((s32) * (s8 *) ((s8 *) temp_r0_2 + temp_r2_2) < 0) {
        *(s8 *) ((s8 *) temp_r0_2 + temp_r2_2) = 0;
    }
    if ((((s32) temp_r0->unk_e8 >= (s32) M2C_FIELD(temp_r0->unk_d4, u16 *, 6)) && (var_r0 = temp_r0->unk_e9, (var_r0 == 0))) ||
        (var_r0 = (u8) (((BF_u8_3_1 *) ((s8 *) (s32) arg0 + (7)))->f), (var_r0 != 0))) {
        func_020884f0((u32) var_r0);
    }
    func_0208e158((s32) arg0);
    if ((M2C_FIELD(arg0->unk_50, u8 *, 6) == 0x12) && (M2C_FIELD(arg0->unk_48, u8 *, 8) == 2) &&
        ((((BF_u8_0_1 *) ((s8 *) (s32) arg0 + (0xD)))->f) == 0)) {
        func_02083c20(M2C_FIELD(arg0->unk_00, u8 *, 9));
        func_02095798();
        return;
    }
    func_02083c20(M2C_FIELD(arg0->unk_00, u8 *, 9));
    func_02095808();
}
