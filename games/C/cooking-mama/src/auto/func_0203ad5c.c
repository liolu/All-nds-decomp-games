/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

void *func_020197fc();                              /* extern */
M2C_UNK func_02019b4c();                   /* extern */
M2C_UNK func_0202b014();  /* extern */
s32 func_0202b024(); /* extern */
M2C_UNK func_0202c1a0();                     /* extern */
M2C_UNK func_0202f224();                     /* extern */
void *func_0202f368();                              /* extern */
void *func_0202f564();                /* extern */
M2C_UNK func_020380f0();                     /* extern */
M2C_UNK func_02038384();                     /* extern */
M2C_UNK func_02038394();                     /* extern */
M2C_UNK func_0203aa48();                            /* extern */
M2C_UNK func_0203ab9c();                            /* extern */
M2C_UNK func_0203ac18();                            /* extern */
M2C_UNK func_0203ac90();                            /* extern */
M2C_UNK func_0206d550();                /* extern */
void *func_0206eab8();                              /* extern */
extern void *data_0210ceb0;
extern M2C_UNK data_0210ceb4;
extern M2C_UNK data_0210cf34;
extern M2C_UNK data_0210cfbc;
extern M2C_UNK data_0210d08c;
extern M2C_UNK func_0202caf0;
extern M2C_UNK func_02038100;
extern M2C_UNK func_02038288;
extern M2C_UNK func_0203acfc;
extern M2C_UNK func_0203ad38;
extern M2C_UNK func_0206e494;
extern M2C_UNK func_0206e77c;

void func_0203ad5c(void) {
    s32 sp4;
    s32 temp_r9;
    s32 var_r10;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r4;
    void *temp_r5;

    temp_r5 = func_0202f368();
    func_0203ac90();
    func_0203ac18();
    temp_r0                        = func_020197fc();
    data_0210ceb0                  = temp_r0;
    M2C_FIELD(temp_r0, s8 *, 0x31) = 4;
    func_0202f564(&func_0202caf0, 0xFF01);
    func_0202f564(&func_0206e77c, 5);
    func_0202f564(&func_0206e494, 5);
    func_0202f224(1);
    func_020380f0(0);
    temp_r4                              = func_0202f564(&func_0203ad38, 0x10);
    M2C_FIELD(temp_r5, M2C_UNK **, 0)    = &func_02038100;
    M2C_FIELD(temp_r5, M2C_UNK **, 0x14) = &func_0203acfc;
    func_02019b4c(&data_0210d08c);
    M2C_FIELD(temp_r4, s16 *, 0x30) = 0;
    M2C_FIELD(temp_r4, s16 *, 0x2E) = 3;
    func_0202f564(&func_02038288, 0x15);
    func_02038384(1);
    func_02038394(0x7D0);
    func_0206d550(0x21, M2C_FIELD(temp_r4, s16 *, 0x2E));
    var_r10 = 0;
    sp4     = 0;
    do {
        temp_r0_2 = func_0206eab8();
        temp_r9   = var_r10 + 0x11;
        M2C_FIELD(temp_r0_2, u32 *, 0) =
            (u32) ((M2C_FIELD(temp_r0_2, s32 *, 4) * M2C_FIELD(temp_r0_2, u32 *, 0)) + M2C_FIELD(temp_r0_2, s32 *, 8));
        *((M2C_UNK *) ((s8 *) &data_0210cf34 + (temp_r9 * 4))) = func_0202b024(
            1, &data_0210cfbc, -1, (u16) ((u32) (((u32) M2C_FIELD(temp_r0_2, u32 *, 0) >> 0x10) * 2) >> 0x10), 0);
        func_0202b014(*((M2C_UNK *) ((s8 *) &data_0210cf34 + (temp_r9 * 4))), -0x32, sp4, 7);
        *((M2C_UNK *) ((s8 *) &data_0210ceb4 + (var_r10 * 8))) = 0;
        var_r10 += 1;
    } while (var_r10 < 0x10);
    func_0203ab9c();
    func_0203aa48();
    func_0202c1a0(1);
}
