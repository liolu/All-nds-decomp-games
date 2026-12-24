/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a75c0();        /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_ov060_02226070();                   /* extern */
s32 func_ov060_022260d0();                          /* extern */
s32 func_ov060_022260dc();                  /* extern */
s32 func_ov060_022260e4();                          /* extern */
s32 func_ov060_022260f0();                       /* extern */
M2C_UNK func_ov060_022261e4();                      /* extern */
M2C_UNK func_ov060_02226200();        /* extern */
M2C_UNK func_ov060_02226210();        /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov060_02228cc0;
extern M2C_UNK data_ov060_02228cc8;

void func_ov060_022260f4(s32 arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 temp_r4;
    s32 var_r5;

    func_020a8364(&data_021ec7a8, 0x4C8, 0, 0xD2, 0, 1, 1, 1);
    if (func_ov060_022260f0(arg0 + 0xFC) > 1) {
        func_ov060_022260dc(arg0 + 0xFC, 1);
        if (func_ov060_022260d0() != 0) {
            func_ov060_022260dc(arg0 + 0xFC, 1);
            func_ov060_022261e4();
        }
    }
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov060_02228cc8));
    func_ov060_02226200(arg0 + 0x21C, sp20);
    func_02002a58(sp20);
    var_r5 = 0;
    if (func_ov060_022260f0(arg0 + 0xFC) > 0) {
        temp_r4 = arg0 + 0xFC;
        do {
            func_ov060_022260dc(temp_r4, var_r5);
            if (func_ov060_022260d0() != 0) {
                func_ov060_022260dc(temp_r4, var_r5);
                if (func_ov060_022260e4() != 0) {
                    func_ov060_02226210(sp18, func_ov060_022260dc(temp_r4, var_r5));
                    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov060_02228cc0));
                    func_020a75c0(sp18, sp10);
                    func_02002a58(sp10);
                    func_02016c68(sp18);
                }
            }
            var_r5 += 1;
        } while (var_r5 < func_ov060_022260f0(temp_r4));
    }
    func_ov060_02226070(arg0);
}
