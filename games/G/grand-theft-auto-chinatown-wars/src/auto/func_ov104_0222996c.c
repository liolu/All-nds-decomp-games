/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a75c0();        /* extern */
M2C_UNK func_020a7770(); /* extern */
s32 func_020aa570();                          /* extern */
M2C_UNK func_020ace08();        /* extern */
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_020adc10();        /* extern */
M2C_UNK func_ov104_02229a90();                /* extern */
M2C_UNK func_ov104_02229b5c();     /* extern */
M2C_UNK func_ov104_02229b6c();     /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov104_0222ba40;
extern M2C_UNK data_ov104_0222bd30;
extern M2C_UNK data_ov104_0222bd50;
extern M2C_UNK data_ov104_0222bd70;
extern M2C_UNK data_ov104_0222bd88;
extern M2C_UNK data_ov104_0222bd90;
extern M2C_UNK data_ov104_0222bda8;

void func_ov104_0222996c(void *arg0) {
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov104_0222ba40));
    func_020a75c0(&data_021ec67c, sp30);
    func_02002a58(sp30);
    func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov104_0222bda8));
    func_020adc10(&data_021ec67c, sp28);
    func_02002a58(sp28);
    if ((M2C_FIELD(arg0, u8 *, 0x37F0) == 0) && (M2C_FIELD(arg0, u8 *, 0x124) == 0) && (func_020aa570(arg0 + 0x128) != 0)) {
        if (M2C_FIELD(arg0, u8 *, 0x38A) != 0) {
            func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov104_0222bd90));
            func_020ace18(&data_021ec67c, sp20);
            func_02002a58(sp20);
            func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov104_0222bd70));
            func_020ace08(&data_021ec67c, sp18);
            func_02002a58(sp18);
        } else {
            func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov104_0222bd50));
            func_020a7770(&data_021ec67c, arg0 + 0x128, sp10);
            func_02002a58(sp10);
            func_ov104_02229a90(arg0);
        }
    }
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov104_0222bd30));
    func_ov104_02229b5c(arg0 + 0x130, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov104_0222bd88));
    func_ov104_02229b6c(arg0 + 0x130, sp0);
    func_02002a58(sp0);
}
