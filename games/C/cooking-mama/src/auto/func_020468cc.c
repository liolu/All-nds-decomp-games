/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_0202b014(s32, s32, s16, s32); /* extern */
M2C_UNK func_0202c03c();                /* extern */
M2C_UNK func_0202ebc4();                     /* extern */
M2C_UNK func_0202ec14();                     /* extern */
void *func_0202f368();                              /* extern */
s32 func_0203781c();           /* extern */
s32 func_02038374();                                /* extern */
M2C_UNK func_0204684c();                            /* extern */
M2C_UNK func_0206e770();                            /* extern */
extern s16 data_020b8c10[];
extern s32 data_0210f174[];

void func_020468cc(void) {
    s32 temp_r0;
    s32 temp_r5;
    s32 var_r1;
    s32 temp_ip;
    s32 temp_r5_2;
    void *temp_r4;

    temp_r4 = func_0202f368();
    func_0206e770();
    if (func_02038374() == 2) {
        func_0204684c();
        return;
    }
    if (!(M2C_FIELD(temp_r4, s32 *, 0x20) & 1)) {
        if (func_0203781c(M2C_FIELD(data_0210f174, s32 *, 0x3C), 0x10, 0x10) == 0) {
            return;
        }
        if ((s32) M2C_FIELD(temp_r4, s32 *, 0x1C) < 0xD2) {
            func_0202ec14(0x40);
        } else {
            func_0202ec14(0x41);
        }
        func_0202c03c(M2C_FIELD(data_0210f174, s32 *, 0x3C), 0x10);
        temp_r0 = M2C_FIELD(temp_r4, s16 *, 0x26);
        if (temp_r0 == 0) {
            var_r1 = 0;
        } else {
            var_r1 = *((s16 *) ((s8 *) data_020b8c10 + ((temp_r0 - 1) * 2)));
        }
        temp_r5 = 0xA0 - var_r1;
        func_0202b014((s32) (M2C_FIELD(data_0210f174, void **, 0x28)), 0x70, temp_r5, 9);
        func_0202b014((s32) (M2C_FIELD(data_0210f174, void **, 0x2C)), 0x70, temp_r5, 4);
        if ((s32) M2C_FIELD(temp_r4, s32 *, 0x1C) >= 0xD2) {
            func_0202b014((s32) (M2C_FIELD(data_0210f174, void **, 0x30)), 0x70, 0x54, 7);
        }
        M2C_FIELD(M2C_FIELD(data_0210f174, void **, 0x38), s16 *, 6) = -0x32;
        M2C_FIELD(temp_r4, s32 *, 0x20)                              = (s32) (M2C_FIELD(temp_r4, s32 *, 0x20) | 1);
        return;
    }
    M2C_FIELD(temp_r4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x1C) + 1);
    if (((((temp_r5_2 = M2C_FIELD(temp_r4, s32 *, 0x1C)) % 30)) == 0) && (temp_r5_2 <= 0xD2)) {
        M2C_FIELD(data_0210f174[(M2C_FIELD(temp_r4, s16 *, 0x26) + 3)], s16 *, 0x1A) = 0x10;
        M2C_FIELD(temp_r4, s16 *, 0x26) = (s16) (M2C_FIELD(temp_r4, s16 *, 0x26) + 1);
        temp_ip                         = 0x65 - data_020b8c10[(M2C_FIELD(temp_r4, s16 *, 0x26) - 1)];
        M2C_FIELD(M2C_FIELD(data_0210f174, void **, 0x28), s16 *, 0xE) = (s16) ((temp_ip << 0xC) / 101);
        func_0202b014((s32) (M2C_FIELD(data_0210f174, void **, 0x28)), 0x70,
                      (0xA0 - data_020b8c10[(M2C_FIELD(temp_r4, s16 *, 0x26) - 1)]), 4);
        func_0202b014((s32) (M2C_FIELD(data_0210f174, void **, 0x2C)), 0x70,
                      (0xA0 - data_020b8c10[(M2C_FIELD(temp_r4, s16 *, 0x26) - 1)]), 4);
        if ((s32) M2C_FIELD(temp_r4, s32 *, 0x1C) >= 0xD2) {
            func_0202ebc4(0x40);
            func_0202ec14(0x41);
            func_0202b014((s32) (M2C_FIELD(data_0210f174, void **, 0x30)), 0x70, 0x54, 7);
        }
    }
    if (func_0203781c(M2C_FIELD(data_0210f174, s32 *, 0x3C), 0x10, 0x10) == 0) {
        return;
    }
    if ((s32) M2C_FIELD(temp_r4, s32 *, 0x1C) < 0xD2) {
        func_0202ebc4(0x40);
    } else {
        func_0202ebc4(0x41);
    }
    M2C_FIELD(M2C_FIELD(data_0210f174, void **, 0x28), s16 *, 6) = -0x32;
    func_0202c03c(M2C_FIELD(data_0210f174, s32 *, 0x3C), 0xF);
    M2C_FIELD(M2C_FIELD(data_0210f174, void **, 0x2C), s16 *, 6) = -0x64;
    M2C_FIELD(M2C_FIELD(data_0210f174, void **, 0x30), s16 *, 6) = -0x64;
    func_0202b014((s32) (M2C_FIELD(data_0210f174, void **, 0x38)), 0x62, 0x19, 6);
    M2C_FIELD(temp_r4, s32 *, 0x20) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x20) & 0xFFFE);
}
