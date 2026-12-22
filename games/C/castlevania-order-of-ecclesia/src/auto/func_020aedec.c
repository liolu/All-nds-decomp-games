#include "m2c.h"

M2C_UNK func_020279a8();                      /* extern */
M2C_UNK func_02027cf8();                         /* extern */
M2C_UNK func_0202da84(); /* extern */
u8 func_0202dc3c();               /* extern */
u8 func_0202ed78();    /* extern */
M2C_UNK func_0202f3a4(); /* extern */
M2C_UNK func_0202f3e4();                 /* extern */
void *func_02033048();                           /* extern */
void *func_0203561c();                       /* extern */
M2C_UNK func_0203571c();                      /* extern */
M2C_UNK func_0206576c();                            /* extern */
extern M2C_UNK data_020d2414;
extern M2C_UNK data_020d7fd8;
extern void *data_021dd248;

void func_020aedec(void) {
    s16 temp_ip;
    u8 temp_r1;
    u8 temp_r1_2;
    void *temp_r0;
    void *temp_r0_2;

    temp_r0       = func_0203561c(1);
    data_021dd248 = temp_r0;
    if (temp_r0 == NULL) {
        return;
    }
    temp_r0_2 = func_02033048(0x538);
    if (temp_r0_2 == NULL) {
        func_0203571c(data_021dd248);
        return;
    }
    temp_ip                           = M2C_FIELD(temp_r0_2, s16 *, 4);
    M2C_FIELD(data_021dd248, u8 *, 8) = func_0202ed78(temp_r0_2, (s32) (temp_ip + ((u32) (temp_ip >> 1) >> 0x1E)) >> 2, 1, 1);
    temp_r1                           = M2C_FIELD(data_021dd248, u8 *, 8);
    if (temp_r1 == -1U) {
        func_0203571c();
        func_02027cf8(M2C_FIELD(temp_r0_2, s32 *, 8));
        return;
    }
    func_0202f3a4(temp_r0_2, temp_r1, 0, 0, 1, 1);
    func_020279a8(temp_r0_2);
    M2C_FIELD(data_021dd248, u8 *, 9) = func_0202dc3c(&data_020d2414, 1);
    temp_r1_2                         = M2C_FIELD(data_021dd248, u8 *, 9);
    if (temp_r1_2 == -1U) {
        func_0202f3e4(M2C_FIELD(data_021dd248, u8 *, 8), 1);
        func_0203571c(data_021dd248);
        func_02027cf8(M2C_FIELD(temp_r0_2, s32 *, 8));
        return;
    }
    func_0202da84(&data_020d2414, temp_r1_2, 0, M2C_FIELD(&data_020d2414, u8 *, 2), 1);
    M2C_FIELD(data_021dd248, M2C_UNK **, 0x34) = &data_020d7fd8;
    func_0206576c();
}
