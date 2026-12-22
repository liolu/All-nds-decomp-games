#include "m2c.h"

void **func_02027c9c();             /* extern */
M2C_UNK func_0202da84(); /* extern */
s8 func_0202dc3c();               /* extern */
M2C_UNK func_0202e924(); /* extern */
s8 func_0202ed78();   /* extern */
s32 func_020331e4();                             /* extern */
void *func_0203561c();                       /* extern */
M2C_UNK func_0206576c();                            /* extern */
extern M2C_UNK data_020c63dc;
extern M2C_UNK data_020d3e38;
extern void **data_021dd258;

void func_020affbc(void) {
    u8 temp_r1;
    u8 temp_r1_2;
    void **temp_r0;
    void *temp_r2;

    temp_r0       = func_02027c9c(0xC, 1);
    data_021dd258 = temp_r0;
    if (temp_r0 == NULL) {
        return;
    }
    *data_021dd258 = func_0203561c(1);
    temp_r2        = *data_021dd258;
    if (temp_r2 == NULL) {
        return;
    }
    M2C_FIELD(temp_r2, M2C_UNK **, 0x34)   = &data_020c63dc;
    M2C_FIELD(*data_021dd258, s32 *, 0x24) = 0;
    M2C_FIELD(*data_021dd258, s32 *, 0x28) = 0;
    M2C_FIELD(*data_021dd258, s16 *, 0x3A) = 0xD;
    M2C_FIELD(*data_021dd258, s8 *, 8)     = func_0202ed78(func_020331e4(0x686), 8, 1, 1);
    temp_r1                                = M2C_FIELD(*data_021dd258, u8 *, 8);
    if (temp_r1 == -1U) {
        return;
    }
    func_0202e924(0x686, temp_r1, 0, 0, 1);
    func_0202e924(0x687, M2C_FIELD(*data_021dd258, u8 *, 8) + 4, 0, 0, 1);
    M2C_FIELD(*data_021dd258, s8 *, 9) = func_0202dc3c(&data_020d3e38, 1);
    temp_r1_2                          = M2C_FIELD(*data_021dd258, u8 *, 9);
    if (temp_r1_2 == -1U) {
        return;
    }
    func_0202da84(&data_020d3e38, temp_r1_2, 0, M2C_FIELD(&data_020d3e38, u8 *, 2), 1);
    func_0206576c();
}
