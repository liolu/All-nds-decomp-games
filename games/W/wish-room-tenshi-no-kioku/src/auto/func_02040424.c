#include "m2c.h"

M2C_UNK func_0204beec();      /* extern */
M2C_UNK func_0204d478(); /* extern */
M2C_UNK func_0204d914();     /* extern */
M2C_UNK func_0204dabc(); /* extern */
s32 func_02050154();    /* extern */
M2C_UNK func_020523d0();                   /* extern */
M2C_UNK func_0208db1c(); /* extern */
M2C_UNK func_0208dc44(); /* extern */
s32 func_02097344();              /* extern */
s32 func_02097358();                       /* extern */
extern M2C_UNK data_020f2e94;
extern M2C_UNK data_020ffd7c;
extern M2C_UNK data_02104738;
extern M2C_UNK data_021077c0;

void func_02040424(void *arg0, void *arg1) {
    s32 temp_r2;
    u8 temp_r0;
    void *temp_r4;
    M2C_UNK var_r5;
    s32 temp_r1_2;

    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x13C), u16 *, 0) == 0x1B) {
        func_020523d0(&data_020ffd7c);
        func_0204d914(&data_020ffd7c, 1,
                      func_02050154(&data_020ffd7c, M2C_FIELD(arg0, s16 *, 0x15E), 1, func_02097344(&data_02104738, 1)));
    } else {
        func_0204d914(&data_020ffd7c, 1,
                      func_02050154(&data_020ffd7c, M2C_FIELD(arg0, s16 *, 0x15E), 1, func_02097344(&data_02104738, 1)));
    }
    func_0204d478(&data_020ffd7c, 1, M2C_FIELD(arg1, s8 *, 2), M2C_FIELD(arg1, s8 *, 3), 0, 0, -1, 0);
    if ((M2C_FIELD(arg1, s8 *, 2) == M2C_FIELD(&data_020f2e94, s16 *, 2)) &&
        (M2C_FIELD(arg1, s8 *, 3) == M2C_FIELD(&data_020f2e94, s16 *, 0))) {
        func_0204dabc(&data_020ffd7c, 1, 0x1800);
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
        if (func_02097358(&data_02104738) != 0) {
            if ((M2C_FIELD(&data_020ffd7c, s32 *, 0x448) == 0) && (M2C_FIELD(&data_020ffd7c, s32 *, 0x44C) == 0)) {

            } else {
                var_r5 = 1;
            }
        }
        func_0204beec(M2C_FIELD(arg0, s32 *, 0x128), *(s32 *) (M2C_FIELD(arg0, s32 *, 0x84) + (M2C_FIELD(arg1, u16 *, 4) * 4)),
                      M2C_FIELD(temp_r4, u16 *, 6), var_r5);
        M2C_FIELD(arg0, u16 *, 0x74) = (u16) M2C_FIELD(temp_r4, u16 *, 6);
        M2C_FIELD(arg0, s16 *, 0x30) = 1;
        return;
    } else if (temp_r0 == 9) {
        M2C_FIELD(arg0, s8 *, 0x94) = 0;
        M2C_FIELD(arg0, s8 *, 0x96) = 1;
        func_0208db1c(&data_021077c0, M2C_FIELD(arg0, s16 *, 0xC4), 0, 0, arg0 + 0xA0);
        func_0208dc44(&data_021077c0, M2C_FIELD(arg0, s16 *, 0xC4), 0, 0x40, 0x88, 0xC0000000, -1);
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
