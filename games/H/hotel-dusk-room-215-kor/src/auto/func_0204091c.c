#include "m2c.h"

M2C_UNK func_0204c278();      /* extern */
M2C_UNK func_0204d8d8(); /* extern */
M2C_UNK func_0204dd90();     /* extern */
M2C_UNK func_0204df38(); /* extern */
s32 func_020505d8();    /* extern */
M2C_UNK func_02052898();                   /* extern */
M2C_UNK func_0208f3e8(); /* extern */
M2C_UNK func_0208f510(); /* extern */
s32 func_02098c50();              /* extern */
s32 func_02098c64();                       /* extern */
extern M2C_UNK data_020f3518;
extern M2C_UNK data_020ffcc0;
extern M2C_UNK data_02104afc;
extern M2C_UNK data_02107bac;

void func_0204091c(void *arg0, void *arg1) {
    s32 temp_r2;
    u8 temp_r0;
    void *temp_r4;
    M2C_UNK var_r5;
    s32 temp_r1_2;

    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x13C), u16 *, 0) == 0x1B) {
        func_02052898(&data_020ffcc0);
        func_0204dd90(&data_020ffcc0, 1,
                      func_020505d8(&data_020ffcc0, M2C_FIELD(arg0, s16 *, 0x15E), 1, func_02098c50(&data_02104afc, 1)));
    } else {
        func_0204dd90(&data_020ffcc0, 1,
                      func_020505d8(&data_020ffcc0, M2C_FIELD(arg0, s16 *, 0x15E), 1, func_02098c50(&data_02104afc, 1)));
    }
    func_0204d8d8(&data_020ffcc0, 1, M2C_FIELD(arg1, s8 *, 2), M2C_FIELD(arg1, s8 *, 3), 0, 0, -1, 0);
    if ((M2C_FIELD(arg1, s8 *, 2) == M2C_FIELD(&data_020f3518, s16 *, 0)) &&
        (M2C_FIELD(arg1, s8 *, 3) == M2C_FIELD(&data_020f3518, s16 *, 2))) {
        func_0204df38(&data_020ffcc0, 1, 0x1800);
        M2C_FIELD(arg0, s8 *, 0x52) = 1;
    }
    temp_r2 = M2C_FIELD(arg0, s32 *, 0x18) + 2;
    if (temp_r2 >= (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x13C), u16 *, 6)) {
        return;
    }
    temp_r0 = *(u8 *) (M2C_FIELD(arg0, s32 *, 0x140) + (temp_r2 * 0x10));
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x140) + (temp_r2 * 0x10);
    if (temp_r0 == 10) {
        var_r5 = 0;
        if (func_02098c64(&data_02104afc) != 0) {
            if ((M2C_FIELD(&data_020ffcc0, s32 *, 0x448) == 0) && (M2C_FIELD(&data_020ffcc0, s32 *, 0x44C) == 0)) {

            } else {
                var_r5 = 1;
            }
        }
        func_0204c278(M2C_FIELD(arg0, s32 *, 0x128), *(s32 *) (M2C_FIELD(arg0, s32 *, 0x84) + (M2C_FIELD(arg1, u16 *, 4) * 4)),
                      M2C_FIELD(temp_r4, u16 *, 6), var_r5);
        M2C_FIELD(arg0, u16 *, 0x74) = (u16) M2C_FIELD(temp_r4, u16 *, 6);
        M2C_FIELD(arg0, s16 *, 0x30) = 1;
        return;
    } else if (temp_r0 == 9) {
        M2C_FIELD(arg0, s8 *, 0x94) = 0;
        M2C_FIELD(arg0, s8 *, 0x96) = 1;
        func_0208f3e8(&data_02107bac, M2C_FIELD(arg0, s16 *, 0xC4), 0, 0, arg0 + 0xA0);
        func_0208f510(&data_02107bac, M2C_FIELD(arg0, s16 *, 0xC4), 0, 0x40, 0x88, 0xC0000000, -1);
        M2C_FIELD(arg0, s32 *, 0xD0) = 0x1800;
        M2C_FIELD(arg0, u16 *, 0x98) = (u16) *M2C_FIELD(arg0, u16 **, 0x138);
        M2C_FIELD(arg0, u16 *, 0x9A) = (u16) M2C_FIELD(temp_r4, u16 *, 2);
        M2C_FIELD(arg0, s16 *, 0x9E) = 1;
        M2C_FIELD(arg0, s16 *, 0x9C) = 0;
        temp_r1_2                    = M2C_FIELD(arg0, s32 *, 0x18) + 3;
        if ((temp_r1_2 < (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x13C), u16 *, 6)) &&
            (*(u8 *) (M2C_FIELD(arg0, s32 *, 0x140) + (temp_r1_2 * 0x10)) == 0x26)) {
            M2C_FIELD(arg0, s8 *, 0x95)    = 1;
            *M2C_FIELD(arg0, s16 **, 0xC0) = 0;
        }
        M2C_FIELD(arg0, s16 *, 0x70) = -1;
        M2C_FIELD(arg0, u8 *, 0x72)  = (u8) M2C_FIELD(temp_r4, u8 *, 4);
        return;
    }
}
